#pragma once
#include<iostream>
using namespace std;

class Ogrenci {
public:
	int id;
	string ad;
    int ort;

	Ogrenci(){
		id = 0;
		ad = " ";
		ort = 0;
	}

	Ogrenci(int _id, string _ad, int _ort);

	void setId(int _id);

	void setAd(string _ad);

	void setOrt(int _ort);

	int getId();

	string getAd();

	int getOrt();

	void bilgileriYaz();
};