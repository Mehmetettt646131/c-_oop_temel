#include <iostream>
#include <string>
using namespace std;

int main() {
    try {
        int yas;
        cout << "Yasinizi giriniz: ";
        cin >> yas; // '<<' yerine '>>' kullanılmalı
        if (yas >= 18) {
            cout << "Bu mekana girebilirsiniz." << endl;
        } else {
            throw "Bu mekana yasin tutmuyor, giremezsin...";
        }
    }
    catch (const char* HataMesaji) {
        cerr << "Giremezsin cunku: " << HataMesaji << endl;
    }
    return 0;
}