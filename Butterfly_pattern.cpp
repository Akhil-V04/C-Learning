#include<iostream>
using namespace std;
int main()
{
    int i,j,n=4;
    //Top
    for(i=0;i<n;i++){
        for(j=0;j<=i;j++){
            cout<<"*";
        }
        for(j=0;j<(n-i-1)*2;j++){
            cout<<" ";
        }
         for(j=0;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
        //Bottom
        for(i=0;i<n;i++){
            for(j=n;j>i;j--){
                cout<<"*";
            }
            for(j=0;j<i*2;j++){
                cout<<" ";
            }
            for(j=n;j>i;j--){
                cout<<"*";
            }
        
        cout<<endl;
        }
 return 0;
}