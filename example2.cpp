#include <iostream>
using namespace std;
int main()
{
int vize,final,arasinav,ort;
//vize final arasinav ortalama hesaplama
//vize %30 final %50 arasinav %20
//önce kullanıcıdan vize final ve arasinav notlarını alalım
cout<<"vize notunuzu giriniz:";
cin>>vize;
cout<<"final notunuzu giriniz:";
cin>>final;
cout<<"arasinav notunuzu giriniz:";
cin>>arasinav;
//ortalamsını hesaplayalım
ort=(vize*0.3)+(final*0.5)+(arasinav*0.2);

//ortalamsını ekrana yazdıralım
cout<<"ortalamanız:"<<ort<<endl;

return 0;
}
