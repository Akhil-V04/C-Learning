#include<iostream>
using namespace std;
int main(){
    int n,i,sum=0;
    cout<<"enter n value";
    cin>>n;
    for(i=1;i<=n;i++){
        if(i%2!=0)  
        sum+=i;  
    }
    cout<<"sum of n odd numbers is "<<sum<<endl;
    return 0;
}