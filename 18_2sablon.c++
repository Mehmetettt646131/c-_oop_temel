#include <iostream>
using namespace std;

template<typename T>
T alan(T sayi1, T sayi2) {
    T sonuc = sayi1 * sayi2; 
    return sonuc;
}

void yazdir() {
    cout << "Karenin alani: " << alan<int>(7, 7) << endl; // 'alan' fonksiyonunun template türü belirtildi
}
void yazdirdikdort() {
    cout << "Dikdortgenin alani: " << alan<double>(7.85, 31.31) << endl; // 'alan' fonksiyonunun template türü belirtildi
}
int main() {
    yazdir();
    yazdirdikdort();
    return 0;
}