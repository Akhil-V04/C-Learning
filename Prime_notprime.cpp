#include<iostream>
using namespace std;
int main(){
    int n,i;
    bool isprime=true;
    cout<<"enter n value";
    cin>>n;
    for(i=2;i<=n-1;i++){
        if(n%i==0){
            isprime=false;
            break;

        }
    }
    if(isprime==true){
    cout<<n<<" is a prime num"<<endl;
    }else{
    cout<<n<<" is not a prime number"<<endl;
    }
    return 0;

}