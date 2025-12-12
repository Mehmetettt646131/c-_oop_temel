#include <iostream>
#include <list>

using namespace std;

int main() {
    list<int> list1 = {10, 20, 20, 30, 30, 40};
    
    list<int> list2 = {50, 60, 70};

    
    cout << "List1 Uzunluk = " << list1.size() << endl;
    // List1'in elemanlarını yazdır
    for(auto a : list1) {
        cout << a << endl;
    }

    
    cout << "List2 Uzunluk = " << list2.size() << endl;
    // List2'nin elemanlarını yazdır
    for(auto a : list2) {
        cout << a << endl;
    }
    
    cout << endl;

    // List1'e 3 eleman ekle
    list1.push_back(50);
    list1.push_back(60);
    list1.push_back(70);

    // List1'in güncellenmiş elemanlarını yazdır
    cout << "List1'e eleman eklendikten sonra:" << endl;
    for(auto a : list1) {
        cout << a << endl;
    }

    // List1'den bir eleman çıkar
    list1.pop_back();

    // List1'in güncellenmiş elemanlarını yazdır
    cout << "List1'den eleman çikarildiktan sonra:" << endl;
    for(auto a : list1) {
        cout << a << endl;
    }

    cout << endl;

    // List1'in elemanlarını sırayla çıkar ve yazdır
    while (!list1.empty()) {
        cout << list1.front() << " "; // Öndeki elemanı oku
        list1.pop_front(); // Öndeki elemanı çıkar
    }
    cout << endl;

    return 0;
}