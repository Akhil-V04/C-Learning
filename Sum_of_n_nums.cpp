#include<iostream>
using namespace std;
int main(){
    int i=1,sum=0;
    int n;
    cout<<"enter the n value";
    cin>>n;
    for(i=1;i<=n;i++){
        sum+=i;
    }
    cout<<"sum of n numbers is "<<sum<<endl;
    return 0;
}
