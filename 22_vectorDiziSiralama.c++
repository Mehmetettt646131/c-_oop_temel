#include <iostream>
#include <vector>
#include <algorithm> // sort fonksiyonu için gerekli

using namespace std;

int main() {
    vector<int> dizi = {7, 31, 1, 2, 3, 98, 107, 100};
    // dizi.push_back  ile de sona veri ekleriz
    
    // sort fonksiyonunu doğru şekilde kullanmak
    sort(dizi.begin(), dizi.end());  // Ters .evirmek için sort kullanılır.

    
    // Sıralanmış diziyi ekrana yazdırmak
    for (int i=0; i<8; i++) {
        cout << dizi[i]<< " ";
    }
    cout << endl;

    return 0;
}