#include<iostream>
using namespace std;

class Silah {
    public:
        string mucitIsmi;
        int mermiKapasitesi;
        double mermiHizi;

        void bilgileriYazdir() {
            cout << "Mucit Ismi: " << mucitIsmi << endl;
            cout << "Mermi Kapasitesi: " << mermiKapasitesi << endl;
            cout << "Mermi Hizi: " << mermiHizi << " m/s" << endl;
        }
};

class Ak47 : public Silah {
    public:
        string ozelOzellik;

        Ak47() {
            mucitIsmi = "Mikhail Kalashnikov";
            mermiKapasitesi = 30;
            mermiHizi = 715.0;
            ozelOzellik = "Dusuk uretim maliyeti ve Ortadoğu'nun en yaygin tudegi";
        }

        void bilgileriYazdir() {
            Silah::bilgileriYazdir();
            cout << "Ozel ozellik: " << ozelOzellik << endl;
        }
};

class G3 : public Silah {
    public:
        string ozelOzellik;

        G3() {
            mucitIsmi = "Heckler & Koch";
            mermiKapasitesi = 20;
            mermiHizi = 800.0;
            ozelOzellik = "Yuksek isabet orani ve Turk ordusunun ana Piyade tufegi";
        }

        void bilgileriYazdir() {
            Silah::bilgileriYazdir();
            cout << "Ozel ozellik: " << ozelOzellik << endl;
        }
};

int main() {
    Ak47 ak47;
    G3 g3;

    cout << "AK-47 Bilgileri:" << endl;
    ak47.bilgileriYazdir();
    cout << endl;

    cout << "G3 Bilgileri:" << endl;
    g3.bilgileriYazdir();
    cout << endl;

    return 0;
}