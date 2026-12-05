#include <iostream>
using namespace std;
int main(){
    int n,t1=0,t2=1,nextTerm=0;
    //Fibonacci series calculation
    cout<<"Enter the number of terms you want in Fibonacci series: ";
    cin>>n;
    cout<<"Fibonacci Series ";
//display the first two terms
    for(int j=1;j<=n;j++){
        if(j==1){
            cout<<t1<<" ";
            continue;
        }
        if(j==2){
            cout<<" "<<t2<<" ";
            continue;
        }
        //calculate the next term
        nextTerm=t1+t2;
        t1=t2;
        t2=nextTerm;
        cout<<nextTerm<<" ";
    }
    return 0;
}