#include <iostream>
using namespace std;
int main () {
    int n,toplam=0;
    cout<<"N değerini giriniz: ";
    cin>>n;
    for (int i=0;i<=n;i++) {
        toplam+=i;
    }
    cout<<"Toplam: "<<toplam<<endl;
    return 0;
}