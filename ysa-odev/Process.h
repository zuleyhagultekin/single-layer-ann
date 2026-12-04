#pragma once
#include <cstdlib>

class YapaySinirAgi {
public:
	int sinifSayisi;
	int girisBoyutu;
	int ornekSayisi;
	int sonEpoch;

	float* agirliklar;
	float* bias;
	float* ornekler;
	float* etiketler;

	float* ortalama;
	float* stdSapma;
	float* normOrnekler;

	YapaySinirAgi();
	~YapaySinirAgi();

	float* randomDiziOlustur(int boyut);
	void setYap(int secilenSinif);
	void ornekEkle(float x,float y,int etiket);
	void zSkorParametreleri();
	void normalizeEt();
	float* train(float ogrenmeOrani, float minHata, int maxEpoch);
	int testForward(float x, float y);
	float* trainRegresyon(float ogrenmeOrani, float minHata, int maxEpoch);
	float testRegresyon(float x);
};