#include <iostream>
using namespace std;
int main (){
    int t1=0,t2=1,nextTerm=0,n;
    //get the number of terms from user
    cout<<"Enter a positive number: ";
    cin>>n;
    //display the first two terms
    cout<<"Fibonacci Series: "<<t1<<" "<<t2<<" ";
    nextTerm=t1+t2;
    //calculate the next term until it is less than or equal to n
    while(nextTerm<=n){
        cout<<nextTerm<<" ";
        t1=t2;
        t2=nextTerm;
        nextTerm=t1+t2; 


}

    return 0;
}