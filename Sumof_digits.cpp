#include<iostream>
using namespace std;
int digitsum(int num){
    int digitsum=0;
    while(num>0){ 
   // for(int i=num;i>0;i=num){  or use this for loop also
        int lastdigit=num%10;
        num=num/10;
        digitsum +=lastdigit;
    }
    return digitsum;
}
int main(){
    cout<<"Sum of digits "<<digitsum(1345)<<endl;
return 0;
}