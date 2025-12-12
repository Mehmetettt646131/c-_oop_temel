#include <iostream>
#include <string>
using namespace std;

class Oyuncu {
private:
    string ad;
    string soyad;
    int boy;

public:
    // Destructor
    ~Oyuncu() {
        // Destructor içeriği (gerekirse)
        cout << "Oyuncu nesnesi yok edildi." << endl;
    }

    
    void SetAd(string a) { ad = a; }
    string GetAd() { return ad; }

    void SetSoyad(string s) { soyad = s; }
    string GetSoyad() { return soyad; }

    void SetBoy(int b) { boy = b; }
    int GetBoy() { return boy; }
};

int main() {
    // Oyuncu nesnesi oluşturma
    Oyuncu oyuncu1;
    oyuncu1.SetAd("Ali");
    oyuncu1.SetSoyad("Veli");
    oyuncu1.SetBoy(180);

    // Oyuncu bilgilerini yazdırma
    cout << "Ad: " << oyuncu1.GetAd() << endl;
    cout << "Soyad: " << oyuncu1.GetSoyad() << endl;
    cout << "Boy: " << oyuncu1.GetBoy() << endl;

    return 0;
}