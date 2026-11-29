#pragma once
#include <cstdlib>

class YapaySinirAgi {
public:
	int sinifSayisi;
	int girisBoyutu;
	int ornekSayisi;

	float* agirliklar;
	float* bias;
	float* ornekler;
	float* etiketler;

	YapaySinirAgi();
	~YapaySinirAgi();

	float* randomDiziOlustur(int boyut);
	void setYap(int secilenSinif);
	void ornekEkle(float x,float y,int etiket);
};