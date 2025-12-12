#include<iostream>
using namespace std;
class Hayvan{
    public:
        virtual void ses_cikar(){       // virtual özelleştirmeyi sağlar.
            cout<<"ses"<<endl;
        }
};
class kopek:public Hayvan{
    public:
        void ses_cikar()override{
            cout<<" hav hav havvvvv!!!"<<endl;
        }
};
class kedi:public Hayvan{
    public:
        void ses_cikar()override{
            cout<<" mauvvv!!!"<<endl;
        }
};
int main(){
    Hayvan *hayvanptr;
    kopek kopek1;
    kedi kedi1;

    hayvanptr=&kopek1;
    hayvanptr->ses_cikar();

    hayvanptr=&kedi1;
    hayvanptr->ses_cikar();          // dinamik polimorfizm          ptr ile yapılırsa dinamik polimorfizm olur.aşırı yükleme ile yapılırsa statik polimorfizm olur.

    return 0;
}