#include<iostream>
#include<map>
#include<string>
#include "Ogrenci.h"
using namespace std;
void  ogrenciListele(const map<int, Ogrenci>& sinif) {
	if (sinif.empty()) {
		cout << "\n Kayitli Liste bulunamadi...";
		return;
	}
	cout << "\n * * * * OGRENCILER * * * * \n" << endl;
	for (const auto& ogr : sinif) {
		cout << " Id :" << ogr.first << " Ad : " << ogr.second.ad << "Ort : " << ogr.second.ort << endl;
	}
}

int main() {
	map<int, Ogrenci> sinif;
	int secim;
	do {

		cout << " \n * * * * SÝINIF MENUSU * * * * \n" << endl;
		cout << "1. Ogrenci Ekle " << endl;
		cout << " 2. Tum Liste" << endl;
		cout << " 3 Ogrenci Sil" << endl;
		cout << " 4 Ogrenci Ara" << endl;
		cout << "5 Cikis" << endl;
		cout << " Seciniz..." << endl;
		cin >> secim;
		switch (secim)
		{
		case 1: {
			int id;
			string ad;
			int ort;
			cout << " Ogrencinin Id:";
			cin >> id;
			cin.ignore();
			cout << " Ogrencinin Adi:";
			getline(cin, ad);
			cout << " Ogrencinin Not Ortalamasi:";
			cin >> ort;
			sinif[id] = Ogrenci(id, ad, ort);
			cout << " Yeni Ogrenci Eklendi...";
			break;
		}
		case 2: {
			ogrenciListele(sinif);
			break;
		}
		case 3: {
			int id;
			cout << " Silmek istedigin ogrenci Id:";
			cin >> id;
			if (sinif.erase(id)) {
				cout << " Ogrenci silindi...";
			}
			else {
				cout << "Ogrenci Bulunamadi...";
			}
			break;
		}
		case 4:
		{
			int id;
			cout << "Bilgilerini gormek istedigin ogrencý Id:";
			cin >> id;
			auto it = sinif.find(id);
			if (it != sinif.end()) {
				const Ogrenci& ogrenci = it->second;
				cout << "  Ad:" << ogrenci.ad << "Ort:" << ogrenci.ort << endl;
			}
			else {
				cout << "Istedigin ogrenci listede yok..." << endl;
			}
			break;
		}
		case 5:
			cout << " Sinif sisteminden cikiliyor..." << endl;
			break;
		
		default:
			cout << "Gecersiz secim!!!!" << endl;}
	} 
	while (secim != 5);
	return 0;

}