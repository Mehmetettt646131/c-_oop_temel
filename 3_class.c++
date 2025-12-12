#include<iostream>
#include<string>
using namespace std;

class araba {
    public:
        string marka;
        string renk;
        int model;

        void hizlan() {
            cout << "Gaza basildi...";
        }
        
        void yavasla() {
            cout << "Frene basildi...";
        }

    private:
        int max_hiz = 300;

    public:
        void hiz() {
            cout <<"Max hiz:"<<max_hiz << endl; 
        }
};

int main() {
    araba arac_1;
    arac_1.marka = "Opel";
    arac_1.renk = "Beyaz";
    arac_1.model = 2005;

    cout << "Aracin markasi: " << arac_1.marka << endl;
    cout << "Aracin rengi : " << arac_1.renk << endl;
    cout << "Aracin modeli: " << arac_1.model << endl;

    arac_1.hizlan();
    cout << endl;
    arac_1.yavasla();
    cout << endl; 

    arac_1.hiz(); // `hiz` fonksiyonu çağrıldı

    return 0;
}
