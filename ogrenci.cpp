#include<iostream>
#include "Ogrenci.h"
using namespace std;

Ogrenci::Ogrenci(int _id, string _ad, int _ort) {
	id = _id;
	ad = _ad;
	ort = _ort;
}
	
void Ogrenci::setId(int _id) {
	id = _id;
}
void Ogrenci::setAd(string _ad) {
	ad = _ad;
}
void Ogrenci::setOrt(int _ort) {
	ort = _ort;
}
int Ogrenci::getId() {
	return id;
}
string Ogrenci ::getAd() {
	return ad;
}
int Ogrenci::getOrt() {
	return ort;
}
void Ogrenci::bilgileriYaz() {	
		cout << "Id :" << id << " Ad : " << ad << " Ort : " << ort << endl;
}