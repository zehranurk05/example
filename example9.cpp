#include <iostream>
using namespace std;
int main () {
int dizi[5];
int enBuyuk;

for (int i=0;i<5;i++){
 cout<<"Dizinin "<<i+1<<". elemanını girinizi: ";
 cin >>dizi[i];


}

enBuyuk=dizi[0];
for (int i=1;i<5;i++){
 if (dizi[i]>enBuyuk){
  enBuyuk=dizi[i];
 }
}
cout<<"Dizinin en buyuk elemanı: "<<enBuyuk<<endl;
return 0;
}