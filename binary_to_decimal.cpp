#include<iostream>
using namespace std;
int Decimaltobinary(int n){
    int ans=0,pow=1;
    while(n>0){
        int rem =n%10;
        ans +=(rem*pow);
        n /=10;
        pow *=2;
    }
    return ans;
}
int main(){
    int n=1010;
    cout<<n<<" binary to decimal is "<<Decimaltobinary(n)<<endl;
    return 0;
}