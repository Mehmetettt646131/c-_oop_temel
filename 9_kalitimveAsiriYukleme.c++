#include<iostream>
using namespace std;
class Hayvan{
    public:
        string isim;
        virtual void sescikar(){
            cout<<isim<<"Hayvan sesi..."<<endl;
        }
};
class kedi:public Hayvan{
    public:
    void sescikar() override{
        cout<<isim<<" Miyav..."<<endl;
    }
};
class kus:public Hayvan{
    public:
    void sescikar() override{
        cout<<isim<<" Cik cik"<<endl;
    }
};
int main(){
    Hayvan *hayvanptr;
    kedi kedi1;
    kedi1.isim="Pamuk";
    kus kus1;
    kus1.isim="Logi";

    hayvanptr=&kedi1;
    hayvanptr->sescikar();

    hayvanptr=&kus1;
    hayvanptr->sescikar();

    return 0;
}