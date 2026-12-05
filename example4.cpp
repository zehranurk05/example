#include <iostream>
using namespace std;
int main(){
    double fac=1,n;
    //get a number from user
    cout<<"Enter a number for which you want to find the factorial: ";
    cin>>n;
    //calculate factorial
    for(int i=1;i<=n;i++){
fac=fac*i;
 }
 //display the result
    cout<<"Factorial of "<<n<<" is "<<fac<<endl;

    return 0;
}