#include "Process.h"
#include <cmath>

YapaySinirAgi::YapaySinirAgi() {
	sinifSayisi = 0;
	girisBoyutu = 2;
	ornekSayisi = 0;
	sonEpoch = 0;	

	agirliklar = nullptr;
	bias = nullptr;
	ornekler = nullptr;
	etiketler = nullptr;
	ortalama = nullptr;
	stdSapma = nullptr;
	normOrnekler = nullptr;
}
YapaySinirAgi::~YapaySinirAgi() {
	if (agirliklar != nullptr) delete[] agirliklar;
	if (bias != nullptr) delete[] bias;
	if (ornekler != nullptr) delete[] ornekler;
	if (etiketler != nullptr) delete[] etiketler;
	if (ortalama != nullptr) delete[] ortalama;
	if (stdSapma != nullptr) delete[] stdSapma;
	if (normOrnekler != nullptr) delete[] normOrnekler;

}
float* YapaySinirAgi::randomDiziOlustur(int boyut) {
	float* dizi = new float[boyut];
	for (int i = 0; i < boyut; i++) {
		dizi[i] = ((float)rand() / RAND_MAX) - 0.5f;
	}
	return dizi;
}
void YapaySinirAgi::setYap(int secilenSinif) {
	sinifSayisi = secilenSinif;

	if (agirliklar != nullptr) delete[] agirliklar;
	if (bias != nullptr) delete[] bias;

	if (sinifSayisi > 2) {
		agirliklar = randomDiziOlustur(sinifSayisi * girisBoyutu);
		bias = randomDiziOlustur(sinifSayisi);
	}
	else {
		int cikisNoronSayisi = 1;
		agirliklar = randomDiziOlustur(girisBoyutu * cikisNoronSayisi);
		bias = randomDiziOlustur(cikisNoronSayisi);
	}
}
void YapaySinirAgi::ornekEkle(float x, float y, int etiket) {
	ornekSayisi++;

	float* yeniOrnekler = new float[ornekSayisi * girisBoyutu];
	for (int i = 0;i < (ornekSayisi - 1) * girisBoyutu;i++) {
		yeniOrnekler[i] = ornekler[i];
	}
	yeniOrnekler[(ornekSayisi - 1) * girisBoyutu] = x;
	yeniOrnekler[(ornekSayisi - 1) * girisBoyutu + 1] = y;

	if (ornekler != nullptr) {
		delete[]ornekler;
	}
	ornekler = yeniOrnekler;

	float* yeniEtiketler = new float[ornekSayisi];
	for (int i = 0;i < ornekSayisi - 1;i++) {
		yeniEtiketler[i] = etiketler[i];
	}
	yeniEtiketler[ornekSayisi - 1] = (float)etiket;

	if (etiketler != nullptr) {
		delete[] etiketler;
	}
	etiketler = yeniEtiketler;
}
void YapaySinirAgi::zSkorParametreleri() {
	if (ornekSayisi == 0) {
		return;
	}
	if (ortalama != nullptr) {
		delete[] ortalama;
	}
	if (stdSapma != nullptr) {
		delete[] stdSapma;
	}

	ortalama = new float[girisBoyutu];
	stdSapma = new float[girisBoyutu];

	for (int i = 0;i < girisBoyutu;i++) {
		ortalama[i] = 0.0f;
		stdSapma[i] = 0.0f;
	}
	float* toplam = new float[girisBoyutu];
	for (int i = 0;i < (girisBoyutu);i++) {
		toplam[i] = 0.0f;
	}
	for (int i = 0;i < ornekSayisi;i++) {
		for (int j = 0;j < girisBoyutu;j++) {
			toplam[j] += ornekler[i * girisBoyutu + j];
		}
	}
	for (int j = 0;j < girisBoyutu;j++) {
		ortalama[j] = toplam[j] / (float)ornekSayisi;
	}
	float fark=0.0f;
	float* farkKare = new float[girisBoyutu];
	for (int j = 0;j < girisBoyutu;j++) {
		farkKare[j] = 0.0f;
	}
	for (int i = 0;i < ornekSayisi;i++) {
		for (int j = 0;j < girisBoyutu;j++) {
			fark = ornekler[i * girisBoyutu + j] - ortalama[j];
			farkKare[j] += fark * fark;
		}
	}
	for (int i = 0;i < girisBoyutu;i++) {
		stdSapma[i] = sqrt(farkKare[i] / (float)ornekSayisi);
		if (stdSapma[i] == 0.0f) {
			stdSapma[i] = 1.0f;
		}
	}
	delete[] toplam;
	delete[] farkKare;
}
void YapaySinirAgi::normalizeEt() {
	if (ornekSayisi == 0) {
		return;
	}
	zSkorParametreleri();
	if (normOrnekler != nullptr) {
		delete[] normOrnekler;
	}

	normOrnekler = new float[girisBoyutu * ornekSayisi];
	for (int i = 0;i < ornekSayisi;i++) {
		for (int j = 0;j < girisBoyutu;j++) {
			normOrnekler[i * girisBoyutu + j] = (ornekler[i * girisBoyutu + j] - ortalama[j]) / stdSapma[j];
		}
	}
}
float* YapaySinirAgi::train(float ogrenmeOrani, float minHata, int maxEpoch) {
	if (ornekSayisi == 0) {
		return nullptr;
	}
	normalizeEt();
	int noronSayisi = 0;
	if (sinifSayisi > 2) {
		noronSayisi = sinifSayisi;
	}
	else {
		noronSayisi = 1;
	}

	float totalError = 0.0f;
	int epoch = 0;
	float* temp = new float[maxEpoch];//Her turdaki ortalama hatayý grafik çizimi için kaydeder.

	do {
		totalError = 0.0f;
		for (int step = 0;step < ornekSayisi;step++) {
			for (int k = 0;k < noronSayisi;k++) {
				float net = 0.0f;
				for (int i = 0;i < girisBoyutu;i++) {
					net += agirliklar[k * girisBoyutu + i] * normOrnekler[step * girisBoyutu + i];
				}
				net += bias[k];

				float fnet = (2.0f / (1.0f + exp(-net))) - 1.0f;
				float fnet_der = 0.5f * (1.0f - fnet * fnet);

				float d = 0.0f;
				if (etiketler[step] == k) {
					d = 1.0f;
				}
				else {
					d = -1.0f;
				}
				float err = d - fnet;
				float delta = ogrenmeOrani * err * fnet_der;

				for (int i = 0;i < girisBoyutu;i++) {
					agirliklar[k * girisBoyutu + i] += delta * normOrnekler[step * girisBoyutu + i];
				}
				bias[k] += delta;

				totalError += 0.5f * err * err;
			}
		}
		totalError /= (float)(ornekSayisi*noronSayisi);
		temp[epoch] = totalError;
		epoch++;
	} while (totalError > minHata && epoch < maxEpoch);
	sonEpoch = epoch;
	return temp;
}
int YapaySinirAgi::testForward(float x, float y) {
	if (stdSapma == nullptr || ortalama == nullptr) {
		return -1;
	}
	float x_norm[2];
	x_norm[0] = (x - ortalama[0]) / stdSapma[0];
	x_norm[1] = (y - ortalama[1]) / stdSapma[1];

	int maxIndex = 0;

	if (sinifSayisi > 2) {
		float* output = new float[sinifSayisi];

		for (int i = 0;i < sinifSayisi;i++) {
			output[i] = 0.0f;
			for (int j = 0;j < girisBoyutu;j++) {
				output[i] += agirliklar[i * girisBoyutu + j] * x_norm[j];
			}
			output[i] += bias[i];
			output[i] = tanh(output[i]);
		}
		float maxDeger = output[0];
		maxIndex = 0;
		for (int i = 1;i < sinifSayisi;i++) {
			if (output[i] > maxDeger) {
				maxDeger = output[i];
				maxIndex = i;
			}
		}
		delete[] output;
	}
	else {
		float output = 0.0f;
		for (int j = 0;j < girisBoyutu;j++) {
			output += agirliklar[j] * x_norm[j];
		}
		output += bias[0];
		output = tanh(output);

		if (output > 0.0f) {
			maxIndex = 0;
		}
		else {
			maxIndex = 1;
		}
	}
	return maxIndex;
}
float* YapaySinirAgi::trainRegresyon(float ogrenmeOrani, float minHata, int maxEpoch) {
	if (ornekSayisi < 2) {
		return nullptr;
	}
	normalizeEt();
	
	if (agirliklar == nullptr) {
		agirliklar = new float[1];
	}
	if (bias == nullptr) {
		bias == new float[1];
	}
	agirliklar[0] = ((float)rand() / RAND_MAX) - 0.5f;
	bias[0] = ((float)rand() / RAND_MAX) - 0.5f;

	float totalError = 0.0f;
	int epoch = 0;
	float* temp = new float[maxEpoch];

	do {
		totalError = 0.0f;
		for (int step = 0;step < ornekSayisi;step++) {
			float x_norm = normOrnekler[step * girisBoyutu + 0];
			float d = normOrnekler[step * girisBoyutu + 1];

			float net = agirliklar[0] * x_norm + bias[0];
			float err = d - net;

			float delta = ogrenmeOrani * err;
			agirliklar[0] += delta * x_norm;
			bias[0] += delta;

			totalError += 0.5f * err * err;
		}
		totalError /= (float)ornekSayisi;
		temp[epoch] = totalError;
		epoch++;
	} while (totalError > minHata && epoch < maxEpoch);
	sonEpoch = epoch;
	return temp;
}
float YapaySinirAgi::testRegresyon(float x) {
	float x_norm = (x - ortalama[0]) / stdSapma[0];
	float y_norm = agirliklar[0] * x_norm + bias[0];
	float y = y_norm * stdSapma[1] + ortalama[1];
	return y;
}