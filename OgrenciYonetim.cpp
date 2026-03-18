#include <iostream>
#include <string>
#include <vector>
#include <clocale>
using namespace std;



int main() {
	
	setlocale(LC_ALL, "Turkish");

	struct Ogrenci {

		string Ad;
		string Soyad;
		string Sinif;
		string Dil;
	};

	vector<Ogrenci> okulListesi;

	Ogrenci yeniogr1;
	yeniogr1.Ad = "Arzu";
	yeniogr1.Soyad = "Kuzu";
	yeniogr1.Sinif = "1CT";
	yeniogr1.Dil = "Ingilizce";

	okulListesi.push_back(yeniogr1);



	Ogrenci yeniogr2;
	yeniogr2.Ad = "Ali";
	yeniogr2.Soyad = "Demir";
	yeniogr2.Sinif = "2CT";
	yeniogr2.Dil = "Almanca";

	okulListesi.push_back(yeniogr2);
	


	Ogrenci yeniogr3;
	yeniogr3.Ad = "Veli";
	yeniogr3.Soyad = "Kaya";
	yeniogr3.Sinif = "1CT";
	yeniogr3.Dil = "Italyanca";

	okulListesi.push_back(yeniogr3);
	


	Ogrenci yeniogr4;
	yeniogr4.Ad = "Ayse";
	yeniogr4.Soyad = "Sonmez";
	yeniogr4.Sinif = "3CT";
	yeniogr4.Dil = "Almanca";

	okulListesi.push_back(yeniogr4);
	
	int secim;
	while (true) {
		cout << "-----OKUL ISLEMLERI-----"<<"\n";
		cout << "A) Ogrenci eklemek icin 1'e basiniz. " << "\n";
		cout << "B) Ogrenci silmek icin 2'ye basiniz. " << "\n";
		cout << "C) Ogrenci listesini gormek icin 3'e basiniz." << "\n";
		cout << "D) Ogrencinin tum bilgileri icin 4'e basiniz." << "\n";
		cout << "E) Cikis yapmak icin 0'a basiniz. " << "\n";
		cout << "Seciminiz : "; 
		cin >> secim;
		cout << "\n";
		if (secim == 1) {
			Ogrenci yeniogr5;
			cout << "Eklemek istediginiz ogrencinin adini giriniz : " << "\n";
			cin >> yeniogr5.Ad;
			cout << "Eklemek istediginiz ogrencinin soyadini giriniz: " << "\n";
			cin >> yeniogr5.Soyad;
			cout << "Eklemek istediginiz ogrencinin sinifini giriniz ( 1CT / 2CT / 3CT ) : " << "\n";
			cin >> yeniogr5.Sinif;
			while (yeniogr5.Sinif != "1CT" && yeniogr5.Sinif != "2CT" && yeniogr5.Sinif != "3CT") {
				cout << "Gecerli sinif giriniz : ";
				cin >> yeniogr5.Sinif;
			}
			cout << "Eklemek istediginiz ogrencinin yabanci dilini giriniz : " << "\n";
			cin >> yeniogr5.Dil;
			okulListesi.push_back(yeniogr5);
			cout << "Ogrenci basariyla kaydedilmisir : " << yeniogr5.Sinif << "\n" << "\n";
		}

		if (secim == 2) {
			for (int j = 0; j < okulListesi.size(); j++) {
				cout << "Ogrenci listesi : " << okulListesi[j].Ad << " "<< okulListesi[j].Soyad<<"\n";
				}
			    int silinecekogr;
				cout << "Silmek istediginiz ogrencinin sirasi (siraya 0'dan baslayiniz) : ";
				cin >> silinecekogr;
					if (silinecekogr >= 0 && silinecekogr < okulListesi.size()) {
						okulListesi.erase(okulListesi.begin() + (silinecekogr));
						cout << "Ogrenci basariyla silindi. " << "\n" << "\n";
					}
					else {
						cout << "Gecersiz sira sayisi girdiniz. " << "\n";
					}
			}

		if (secim == 3) {
			for (int k = 0; k < okulListesi.size(); k++) {
				cout << "Ogrenci: " << okulListesi[k].Ad << " " << okulListesi[k].Soyad <<"\n";
				}
			}


		if (secim == 4) {
			int bilgiNo;
			for (int x = 0; x < okulListesi.size(); x++) {
				cout << "Ogrenci : " << okulListesi[x].Ad << " " << okulListesi[x].Soyad << "\n";
			}
			cout << "Hangi ogrencinin bilgilerini gormek istersiniz ? (Siraya 0'dan baslayiniz. )" << "\n";
			cin >> bilgiNo;
			 while (bilgiNo<0 || bilgiNo>=okulListesi.size()) {
				cout << "Gecersiz sira girdiniz. Tekrar giriniz : " << "\n";
				cin >> bilgiNo;
			 }
	
				 cout << "Ogrenci Adi : " << okulListesi[bilgiNo].Ad << "\n";
				 cout << "Ogrenci Soyadi : " << okulListesi[bilgiNo].Soyad << "\n";
				 cout << "Ogrenci Sinifi : " << okulListesi[bilgiNo].Sinif << "\n";
				 cout << "Ogrenci Yabanci Dili : " << okulListesi[bilgiNo].Dil << "\n" << "\n";
			 
		}

		if (secim == 0) {
			cout << "Programdan cikis yapiliyor. . . ";
			break;
		}


	}
	

 return 0;
}