#include <iostream>
using namespace std;

int main() {
    int x, y;
    
    cout << "Birinci sayiyiy girin: ";
    cin >> x;
    cout << "Ikinci sayiyi girin: ";
    cin >> y;

    try {
        if (y == 0) {
            throw "Hata: Sifira bölme islemi yapilamaz!";
        }
        cout << "Sonuc: " << x / y << endl;
    } catch (const char* errorMsg) {
        cerr << "Hata: " << errorMsg << endl;
    }

    return 0;
}
