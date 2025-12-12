#include <iostream>
using namespace std;

class hayvan {
    public:
    virtual void sesCikar() {
        cout << "ses" << endl;
    }
};

class kopek : public hayvan {
    public:
    void sesCikar() override {
        cout << "havv" << endl;
    }
};

int main() {
    // Nesneler oluşturup fonksiyon çağrısı örnekleri ekleyelim
    hayvan *hayvanptr;
    kopek k;

    hayvanptr = &k;
    hayvanptr->sesCikar();
    

    return 0;
}
