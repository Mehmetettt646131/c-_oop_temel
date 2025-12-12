#include <iostream>
using namespace std;

template<typename T>
class Dikdortgen {
public:
    T uzun_kenar, kisa_kenar;

    T alan() {
        return uzun_kenar * kisa_kenar;
    }
};

int main() {
    Dikdortgen<int> d1;
    d1.uzun_kenar = 5;
    d1.kisa_kenar = 3;
    cout << "Dikdortgenin Alani: " << d1.alan() << endl;
    return 0;
}