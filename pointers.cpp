#include<iostream>
using namespace std;
int main(){
    int a =10;
    int* p=&a; //pointer to variable a
    cout<<"pointer to variable a  \n"<<&a<<endl;
    cout<<p<<endl;

    // pointer to pointer
    int** ptr=&p;
    cout<<"pointer to pointer  \n"<<&p<<endl;
    cout<<ptr<<endl;

    //dereferencing pointers
    cout<<"dereferencing pointers\n"<<*(ptr)<<endl;
    cout<<p<<endl;
    return 0;
    
}