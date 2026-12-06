#include <iostream>
using namespace std;
int main() {

int i=1,j=1,n;
cout<<"Times Table of 1 to 10"<<endl;

for(i=1;i<=10;i++){

    for(j=1;j<=10;j++){
    
        cout<<"\n"<<i<<" * "<<j<<" = "<<i*j<<endl;
    }
}

return 0;
}