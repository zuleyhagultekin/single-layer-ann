#include "Process.h"

YapaySinirAgi::YapaySinirAgi() {
	sinifSayisi = 0;
	girisBoyutu = 2;
	ornekSayisi = 0;

	agirliklar = nullptr;
	bias = nullptr;
	ornekler = nullptr;
	etiketler = nullptr;
}
YapaySinirAgi::~YapaySinirAgi() {
	if (agirliklar != nullptr) delete[] agirliklar;
	if (bias != nullptr) delete[] bias;
	if (ornekler != nullptr) delete[] ornekler;
	if (etiketler != nullptr) delete[] etiketler;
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