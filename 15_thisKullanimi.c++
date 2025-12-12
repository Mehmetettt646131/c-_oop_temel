#include<iostream>
using namespace std;


class Kisi {
    private:
        string ad;    
        string soyad;  
        int yas;       
    public:
        // Kurucu fonksiyon: Sınıfın bir nesnesi oluşturulduğunda çağrılır
        Kisi(string ad, string soyad, int yas) {
            // this->ad, sınıfın ad üyesine erişir ve parametre olarak gelen ad değerini atar
            this->ad = ad;
            this->soyad = soyad;
            this->yas = yas;
        }
        void setAd(string ad) {
            this->ad = ad; 
        }
        string getAd() {
            return this->ad; 
        }
        void setSoyad(string soyad) {
            this->soyad = soyad; 
        }
        string getSoyad() {
            return this->soyad; 
        }
        void setYas(int yas) {
            this->yas = yas;
        }
        int getYas() {
            return this->yas; 
        }
        void bilgileriYazdir() {
            cout << "Ad: " << this->ad << endl; 
            cout << "Soyad: " << this->soyad << endl; 
            cout << "Yas: " << this->yas << endl; 
        }
};
int main() {
    Kisi kisi1("Mbaye", "Diagne", 30);

    kisi1.bilgileriYazdir();
    cout<<endl;

    // Bilgileri güncelle
    kisi1.setAd("Younes");
    kisi1.setSoyad("Belhanda");
    kisi1.setYas(35);

    // Güncellenmiş bilgileri yazdır
    kisi1.bilgileriYazdir();

    return 0;
}