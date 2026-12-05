#include <iostream>
using namespace std;
int main(){

const string RIGHT_PASS="1203";
string pass;

do{
    cout<<"please enter your password"<<endl;
    cin>>pass;
    if(pass!=RIGHT_PASS)

cout<<"wrong password!,try again!"<<endl;

}while (pass!=RIGHT_PASS);

cout<<"welcome\a\a\a";

return 0;

}