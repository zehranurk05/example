#include <iostream>
using namespace std;
int main () {
int fatura[5],toplam=0,ortalama=0;
//Faturaları kullanıcıdan alıyoruz
for(int i=0;i<5;i++){
cout<<"Fatura "<<i+1<<": ";
cin>>fatura[i];
toplam+=fatura[i];
}
//En yüksek ve en düşük faturayı buluyoruz
int enYuksek=fatura[0],enDusuk=fatura[0];
for(int i=1;i<5;i++){
if(fatura[i]>enYuksek){
enYuksek=fatura[i]; 
}
if(fatura[i]<enDusuk){
enDusuk=fatura[i];
}
}
//ortalamasını hesaplıyoruz
ortalama=toplam/5;
//Sonuçları ekrana yazdırıyoruz
cout << "---------------------------------" << endl; 

    cout << "En Yuksek Fatura : " << enYuksek  << " TL" << endl; 

    cout << "En Dusuk Fatura  : " << enDusuk   << " TL" << endl; 

    cout << "Ortalama Fatura  : " << ortalama  << " TL" << endl; 

    cout << "---------------------------------" << endl; 
     //ortalamanın üstünde olan faturaları ekrana yazdıralım
       for (int i = 0; i < 5; i++) { 

        if (fatura[i] > ortalama) { 

            cout << i + 1 << ". kisinin faturasi: " << fatura[i] << " ortalama ustundedir" << endl; 

        } 

    } 
return 0;
}














