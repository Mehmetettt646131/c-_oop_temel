#include <iostream>
#include <stdexcept>

using namespace std;

int main() {
    int sayilar[] = {1, 2, 3, 4, 5};
    int boyut = sizeof(sayilar) / sizeof(sayilar[0]);

    try {
        // Geçerli bir indekse erişim
        if (2 >= boyut) {
            throw "Gecersiz indeks: 2";
        }
        cout << "sayilar[2] = " << sayilar[2] << endl;

        // Geçersiz bir indekse erişim
        if (10 >= boyut) {
            throw "Gecersiz indeks: 10";
        }
        cout << "sayilar[10] = " << sayilar[10] << endl; // Bu satır istisna fırlatır
    }
    catch ( const char *e) { // Fırlatılan istisnayı yakala
        cerr << "Hata: "<< e << endl; // Hata mesajını ekrana yazdır
    }

    return 0;
}