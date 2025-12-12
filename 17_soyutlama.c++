#include<iostream>
using namespace std;    // soyutlamanın mantıgı ana sınıftan nesne oluşturulamaz ama bu sınıftan türetilen sınıflardan nesne oluşturulabilir.

class Kisi {
    public:
        string ad;
        string soyad;
        int yas;
        int maas;

        // Yapıcı fonksiyon
        Kisi(string ad, string soyad, int yas, int maas) {
            this->ad = ad;
            this->soyad = soyad;
            this->yas = yas;
            this->maas = maas;
        }

        // Bilgileri gösteren sanal fonksiyon
        virtual void yazdir() = 0;
        
};

class Erkek : public Kisi {
    public:
        Erkek(string ad, string soyad, int yas, int maas) : Kisi(ad, soyad, yas, maas) { }
        virtual void yazdir(){
            cout << "Erkek: "<<"Adi:" << ad << " " << soyad << " " <<"Yasi:"<< yas << " "<<"Maasi" << maas << endl;
        }
};

class Kadin : public Kisi {
    public:
        Kadin(string ad, string soyad, int yas, int maas) : Kisi(ad, soyad, yas, maas) { }
        virtual void yazdir(){
            cout << "Kadin: "<<"Adi:" << ad << " " << soyad << " " <<"Yasi:"<< yas << " "<<"Maasi" << maas << endl;
        }
};

int main() {
   
    Erkek erkek1 ("Mehmet Emin", "Bozdogan", 20, 0);
    erkek1.yazdir();
    Kadin kadin1 ("Ebrar", "Yilmaz", 25, 140000);
    kadin1.yazdir();
    
    return 0;
}