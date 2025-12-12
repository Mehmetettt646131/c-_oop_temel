#include <iostream>
#include <set>
#include <map>

using namespace std;

int main() {
    // SET ÖRNEĞİ
    // Bir set oluştur ve bazı elemanlar ekle
    set<int> mySet;
    mySet.insert(10);
    mySet.insert(20);
    mySet.insert(30);    // insert ekleme erease silme find arama
    mySet.insert(20); // Aynı elemanı tekrar eklemeye çalış, set içinde tekrar eden elemanlar olmaz

    // Set içindeki elemanları yazdır   Set elemanları otomatik sıralar.Aynı değere sahip 2 eleman olamaz.
    cout << "Set icindeki elemanlar:" << endl;
    for (auto it = mySet.begin(); it != mySet.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // MAP ÖRNEĞİ
    // Bir map oluştur ve bazı anahtar-değer çiftleri ekle
    map<int, string> myMap;
    myMap[1] = "Bir";
    myMap[2] = "Iki";
    myMap[3] = "Uc";
    myMap[2] = "Iki (Güncellenmis)"; // Aynı anahtarı tekrar ekle, değer güncellenir

    // Map içindeki elemanları yazdır
    cout << "Map içindeki elemanlar:" << endl;
    for (auto it = myMap.begin(); it != myMap.end(); ++it) {
        cout << "Anahtar: " << it->first << ", Deger: " << it->second << endl;
    }

    return 0;
}