#include<iostream>             // polimorfizim sınıfların içindeki metotların farklı şekilde kullanılması olarak adlandırırlır.
using namespace std;
class Nokta{
    public:
        virtual void ciz(){ // Burada virtual anahtar kelimesi kullanılarak bu metotun ezilebileceği belirtilmiş.Polimorfizmi sağlar.
            cout << "Nokta cizildi" << endl;
        }
};
class Kare : public Nokta{
    public:
        void ciz()override{                         // Burada overide edilmiş bir metot var. Bu metotun içeriği değiştirilmiş.Yani ezme işlemi 
            cout << "Kare cizildi" << endl;
        }
};
class Daire: public Nokta{
    public:
        void ciz()override{                         // Burada overide edilmiş bir metot var. Bu metotun içeriği değiştirilmiş.Yani ezme işlemi 
            cout << "Daire cizildi" << endl;
        }                                              // Ana clasta yer alan ciz fonkdiyonun diğerlerindede yer alması override 
};

int main() {
    Nokta Nokta1;
    Kare Kare1;
    Daire Daire1;

    Nokta1.ciz();
    Kare1.ciz();
    Daire1.ciz(); cout<<endl;
   
    // Dizi ile kullanım
    Nokta *dizi[3];
    dizi[0] = &Nokta1;
    dizi[1] = &Kare1;
    dizi[2] = &Daire1;

    dizi[0]->ciz();
    dizi[1]->ciz();
    dizi[2]->ciz();   cout<<endl;

    // Pointer ile kullanım
    Nokta *noktaptr;

    noktaptr = &Nokta1;
    noktaptr->ciz();

    noktaptr = &Kare1;
    noktaptr->ciz();

    noktaptr = &Daire1;
    noktaptr->ciz();  
    return 0;
}