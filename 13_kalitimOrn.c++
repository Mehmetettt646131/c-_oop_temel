#include<iostream>
using namespace std;

class Kisi {
    public:
        string ad;
        string soyad;
        int yas;
};

class Ogrenci : public Kisi {
    public:
        string bolumu;
};

class Egitmen : public Kisi {
    public:
        double maasi;
};

int main() {
    Ogrenci ogrenci1;
    ogrenci1.ad = "Ali";
    ogrenci1.soyad = "Gesci";
    ogrenci1.yas = 44;
    ogrenci1.bolumu = "Bilgisayar Muhendisligi";

    Egitmen egitmen1;
    egitmen1.ad = "Ahmet";
    egitmen1.soyad = "Soundcore";
    egitmen1.yas = 40;
    egitmen1.maasi = 97000.0;

    cout << "Ogrencinin adi: " << ogrenci1.ad << " " << ogrenci1.soyad << endl;
    cout << "Ogrencinin yasi: " << ogrenci1.yas << endl;
    cout << "Ogrencinin bolumu: " << ogrenci1.bolumu << endl;

    cout<<endl;

    cout << "Egitmenin adi: " << egitmen1.ad << " " << egitmen1.soyad << endl;
    cout << "Egitmenin yasi: " << egitmen1.yas << endl;
    cout << "Egitmenin maasi: " << egitmen1.maasi << endl;

    return 0;
}