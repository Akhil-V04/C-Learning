#include<iostream>
using namespace std;
// Function Declaration
int sum(int a,int b){
    return a+b;
}
//Sum of n Numbers
int sumN(int a){
    int sum=0;
    for(int i=0;i<=a;i++){
       sum +=i;
    }
    return sum;
}
//Min of two nums
int minoftwo(int a,int b){
    if(a<b){
        return a;
    }
    else{
        return b;
    }}
    int main(){
        cout<<"sum ="<<sum(1,3)<<endl;
        cout<<"min ="<<minoftwo(1,9)<<endl;
        cout<<"Sum of n numbers ="<<sumN(5)<<endl;
    return 0;
    }
