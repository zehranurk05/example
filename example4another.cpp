#include <iostream>
using namespace std;
int fak(int a){
    int sum=1;
for(int i=1;i<=a;i++){
    sum*=i;
}
return sum;

}
int main(){
    int n;
cout<<"Enter the number of which you want to calculate factorial: ";
cin>>n;
cout<<"The factorial of the entered number is: "<<fak(n);
return 0;
}