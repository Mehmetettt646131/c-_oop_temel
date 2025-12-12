#include<iostream>
#include<string>     
using namespace std; 

class Ogrenci {
    public:
    string ad;    
    string soyad; 
    int yas;      

    // Parametresiz yapıcı metot (constructor)
    Ogrenci(){
        cout << "Yapici metod calisti." << endl; // Yapıcı metodun çalıştığını ekrana yazdırır
    }

    // Parametreli yapıcı metot (constructor)
    Ogrenci(string a, string s, int y){
        ad = a;     // Öğrencinin adını atar
        soyad = s;  // Öğrencinin soyadını atar
        yas = y;    // Öğrencinin yaşını atar
        cout << "Tek Parametreli Yapici metod calisti." << endl; // Yapıcı metodun çalıştığını ekrana yazdırır
    }
};

int main() {
    Ogrenci ogrenci1;  // NEsne oluşturulduğu anda yapıcı ve yıkıcı fonksşyonlar devreye girer.
    ogrenci1.ad = "Veli";    
    ogrenci1.soyad = "Bozar";  
    ogrenci1.yas = 34;        

    cout << "Ad: " << ogrenci1.ad << endl;
    cout << "Soyadi: " << ogrenci1.soyad << endl;
    cout << "Yasi: " << ogrenci1.yas << endl;

    // Parametreli yapıcı metot ile ogrenci2 nesnesini oluşturur
    Ogrenci ogrenci2("Ali", "KEL", 11);
    

    cout << "Ad: " << ogrenci2.ad << endl;
    cout << "Soyadi: " << ogrenci2.soyad << endl;
    cout << "Yasi: " << ogrenci2.yas << endl;

    return 0; 
}
