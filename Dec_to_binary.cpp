#include<iostream>
using namespace std;
int Decimal(int n){
    int ans=0,pow=1;
    while(n>0){
        int rem=n%2;
        n /=2;
        ans +=(rem*pow);
        pow *=10;
    }
    return ans;
}
int main(){
    int n=50;
    cout<<n<<" decimal number to bianary is"<<Decimal(n)<<endl; 
    for(int i=1;i<=10;i++){
        cout<<i<<" in binary is "<<Decimal(i)<<endl;
    }
    return 0;
}