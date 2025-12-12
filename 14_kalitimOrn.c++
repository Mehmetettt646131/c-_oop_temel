#include <iostream>
using namespace std;

class Cokgen {
public:
    int genislik, yukseklik;
public:
    void DegerVer(int a, int b) {
        genislik = a; yukseklik = b;
    }
};
class Dortgen : public Cokgen { //Dorgen sınıfı Cokgen sınıfından türetiliyor
public:
    int Alan() { return genislik * yukseklik; }
};
class Ucgen : public Cokgen { //Ucgen sınıfı Cokgen sınıfından türetiliyor
public:
    int Alan() { return (genislik * yukseklik) / 2; }
};

int main() {
    Dortgen D1;
    Ucgen U1;
    
    D1.DegerVer(3, 4);
    U1.DegerVer(7, 2);

    cout << "Dortgen x: " << D1.genislik << endl;
    cout << "Dortgen y: " << D1.yukseklik << endl;
    cout << "Dortgen Alan: " << D1.Alan() << endl;

    cout<<endl;

    cout << "Ucgen x: " << U1.genislik << endl;
    cout << "Ucgen y: " << U1.yukseklik << endl;
    cout << "Ucgen Alan: " << U1.Alan() << endl;

    return 0;
}
