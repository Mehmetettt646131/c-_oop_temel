#include <iostream>    // Şablon kullanarak toplama fonksiyonunu int ve float için ayrı ayrı tanımlamadık onun yerine aşadaki gibi yaptık.
using namespace std;

template<typename T>
T topla(T sayi1, T sayi2) {
    T toplam = sayi1 + sayi2;
    cout << "Toplam: " << toplam << endl;
    return toplam;
}

int main() {
    topla<int>(5, 6);

     topla<float>(7.7, 6.98);
    return 0;
}