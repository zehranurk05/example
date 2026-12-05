#include <iostream>
using namespace std;
int main() {
    //girilen ay sayısına göre mevsime karar verir.
    int ay;
    cout<<"ay sayisini giriniz:";
    cin>>ay;
    switch(ay){
        case 12: case 1: case 2:
        cout<<"kis mevsimindesiniz"<<endl;
        break;
        case 3: case 4: case 5:
        cout<<"ilkbahar mevsimindesiniz"<<endl;
        break;
        case 6: case 7: case 8: 
        cout<<"yaz mevsimindesiniz"<<endl;
        break;
        case 9: case 10: case 11:
        cout<<"sonbahar mevsimindesiniz"<<endl;
        break; 
        default:
        cout<<"gecersiz ay numarası!!"<<endl;

        return 0;
    }
    
}