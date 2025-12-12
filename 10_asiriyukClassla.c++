#include<iostream>  // bu aynı zamanda polimorfizizm
using namespace std;

class hesap {
    public:
        int topla(int a, int b) {
            return a + b;
        }
        double topla(double a, double b) {
            return a + b;
        }
};

int main() {
    hesap hesap1;
    cout << "Tam sayi toplami: " << hesap1.topla(5, 6) << endl;
    cout << "Ondalikli sayi toplami: " << hesap1.topla(31.5, 32.6) << endl;
    return 0;
}