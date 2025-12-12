#include <iostream>
using namespace std;

class hayvan {
    public:
    string isim;

    // sesCikar fonksiyonunu sanal olarak tanımlıyoruz
        virtual void sesCikar() {
        cout << isim << " ses çikariyor." << endl;
    }
};

class kopek : public hayvan {
    public:
    string tur;

    // koss fonksiyon tanımı
    void koss() {
        cout << isim << " kosuyor." << endl;
    }

    // sesCikar fonksiyonunu geçersiz kılıyoruz (override)
    void sesCikar() override {
        cout << isim << " havliyor." << endl;
    }
};

int main() {
    // Nesne oluşturma ve fonksiyon çağrısı örnekleri ekleyelim
    kopek k1;
    k1.isim = "Karabas";
    k1.tur = "Kangal";
    
    k1.sesCikar(); // Karabas havlıyor.
    k1.koss();     // Karabas koşuyor.

    return 0;
}
