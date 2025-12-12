#include<iostream>   
#include<string>     // get ve set kapsüllemedir.
using namespace std; 
class adam {
    private:
        string ad;   
        int yas;     
        double boy;  
    public:
        // Kişinin adını ayarlayan fonksiyon
        void SetAd (string a) { ad = a; }

        // Kişinin yaşını ayarlayan fonksiyon
        void SetYas(int y) { 
            if(y > 0 && y < 100)  // Yaşın geçerli aralıkta olup olmadığını kontrol eder
                yas = y; 
            else
                cout << "Hatali yas girisi\n";  // Geçersiz yaş için hata mesajı basar
         }

        // Kişinin boyunu ayarlayan fonksiyon
        void SetBoy(double b) { boy = b; }

        // Kişinin adını döndüren fonksiyon
        string GetAd() { return ad; }

        // Kişinin yaşını döndüren fonksiyon
        int GetYas() { return yas; }

        // Kişinin boyunu döndüren fonksiyon
        double GetBoy() { return boy; }
    };
int main() {
    adam adam1;  
    adam1.SetAd("Falcao");  
    adam1.SetYas(35);     
    adam1.SetBoy(179);     

    
    cout << "Ad: " << adam1.GetAd() << endl;
    
    cout << "Yasi: " << adam1.GetYas() << endl;
    
    cout << "Boyu: " << adam1.GetBoy() << endl;

     return 0; 
}
