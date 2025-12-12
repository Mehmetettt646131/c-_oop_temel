#include <iostream>    // vector dinamişk dizi gibi 
#include <vector>
using namespace std;

int main()
{
    vector<int> v;  // Bir int vektörü oluştur
    v.push_back(10); // Vektörün sonuna değer ekle
    v.push_back(11);
    v.push_back(12);
    v.push_back(13);

    v[0] = 20; // Yeni değerlerle değiştir
    v[3] = 23;
    v.push_back(25); // Vektörün sonuna yeni bir değer ekle

    // Vektörün kapasitesini ve boyutunu ekrana yazdır
    cout << "kapasite=" << v.capacity() << endl;
    cout << "boyut=" << v.size() << endl;

    for(auto a:v){
        cout<<a<<endl;
    }

    // Vektörün içeriğini ekrana yazdır
    for (const auto &elem : v)
    {
        cout << elem << " "; // 20 11 12 23 25
    }
    cout << endl;

    return 0;
}
