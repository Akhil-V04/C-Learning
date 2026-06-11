#include<iostream>
using namespace std;
int fact(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact *=i;
    }
    return fact;
}
int NCR(int a,int b){
    int ncr=fact(a)/(fact(b)*fact(a-b));
return ncr;
}
int main(){
    int a=6,b=3;
    cout<<"NCR="<<NCR(a,b)<<endl;
return 0;
}
