#include<iostream>
#include<string>
using namespace std;
struct Ozellik      //Buradaki struct'ı kisi'ye bağlı tanımladık.O yüzden 1.'nin içinde buna yer verdik.
{
    string sac_rengi;
    string memleketi;
    string mesleği;
    int maasi;
};

struct kisi
{
    string ad;
    string soyad;
    int yas;
    double boy;
    float kilo;
    Ozellik ozellikleri;  //Burada ustteki buna bağlı tanımlanmıştır.Bu olay iç içe yapı anlamına gelir.
};

int main(){
    kisi nesne1;
    nesne1.ad="Mehmet Emin";
    nesne1.soyad="Bozdogan";
    nesne1.boy=1.84;
    nesne1.kilo=90.7;
    nesne1.ozellikleri.maasi=0;
    nesne1.ozellikleri.memleketi="Kahramanmaraş";
    nesne1.ozellikleri.mesleği="Ogrenci";
    nesne1.ozellikleri.sac_rengi="Siyah";
    
    cout<<"Nesne.1'in bilgileri:"<<endl;
    cout<<"Ad        :"<<nesne1.ad<<endl;
    cout<<"Soyad     :"<<nesne1.soyad<<endl;
    cout<<"Boy       :"<<nesne1.boy<<endl;
    cout<<"kilo      :"<<nesne1.kilo<<endl;
    cout<<"Maasi     :"<<nesne1.ozellikleri.maasi<<endl;
    cout<<"Memleketi :"<<nesne1.ozellikleri.memleketi<<endl;
    cout<<"Meslegi   :"<<nesne1.ozellikleri.memleketi<<endl;
    cout<<"Sac rengi :"<<nesne1.ozellikleri.sac_rengi<<endl;


    cout<<endl;
    cout<<endl;
    cout<<endl;

    kisi nesne2;
    nesne2.ad="Victor";
    nesne2.soyad="Osimhen";
    nesne2.boy=1.85;
    nesne2.kilo=78;
    nesne2.ozellikleri.maasi=6000000;
    nesne2.ozellikleri.memleketi="Nijerya";
    nesne2.ozellikleri.mesleği="Futbolcu";
    nesne2.ozellikleri.sac_rengi="Cakma sari";


    cout<<"Nesne.2'in bilgileri:"<<endl;
    cout<<"Ad   :"<<nesne2.ad<<endl;
    cout<<"Soyad:"<<nesne2.soyad<<endl;
    cout<<"Boy  :"<<nesne2.boy<<endl;
    cout<<"kilo :"<<nesne2.kilo<<endl;
    cout<<"Maasi:"<<nesne2.ozellikleri.maasi<<endl;
    cout<<"Memleketi:"<<nesne2.ozellikleri.memleketi<<endl;
    cout<<"Meslegi:"<<nesne2.ozellikleri.mesleği<<endl;
    cout<<"Sac rengi:"<<nesne2.ozellikleri.sac_rengi<<endl;

    kisi nesne3={"Mauro","Icardi"};
    cout<<"Ad   :"<<nesne3.ad;
    cout <<nesne3.soyad <<endl;



    return 0;
}