#include <iostream>
using namespace std;

// maksimum fonksiyonu tanımı
int maksimum(int a, int b, int c) {
    int max = a; // İlk sayıyı en büyük olarak varsay
    if (b > max) {
        max = b; // Eğer ikinci sayı daha büyükse, max'i güncelle
    }
    if (c > max) {
        max = c; // Eğer üçüncü sayı daha büyükse, max'i güncelle
    }
    return max; // En büyük sayıyı döndür
}

int main() {
    int sayi1, sayi2, sayi3;
    cout << "uc tam sayi girin: ";
    cin >> sayi1 ;
    cin>> sayi2 ;
    cin>> sayi3;

    // En büyük sayıyı bul
    int enBuyuk = maksimum(sayi1, sayi2, sayi3);

    // En büyük sayıyı yazdır
    cout << "En buyuk sayi: " << enBuyuk << endl;

    return 0;
}
