// try   :içindeki kodlar şüpheli.Eğer try içinde hata oluşmazsa catch çalışmaz.
// catch :Fırlatılan hatayı yakalar ve onu işler.
// thorow: Bir hatayı (exception) fırlatmak için kullanılır.

// 1-) try bloğu içinde bir hata oluşursa, throw ile bir exception fırlatılır.
// 2-) Fırlatılan exception, uygun bir catch bloğunda yakalanır.
// 3-) catch bloğu çalışarak hatayı işler.

#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int b = 0;

    try {
        // try: İstisna fırlatılabilecek kod bloğunu içerir.
        if (b == 0) { // Eğer b sıfıra eşitse
            throw "Sifira bolme durumu!"; // Bir istisna fırlat
        }
        int c = a / b;
        cout << "Sonuc: " << c << endl;
    }
    catch (const char *n) { // Fırlatılan istisnayı yakala 
        cerr << "Hata: " << n << endl; // Hata mesajını ekrana yazdır
    }

    return 0;
}