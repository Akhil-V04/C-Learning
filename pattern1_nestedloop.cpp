#include<iostream>
using namespace std;
int main(){
    int i,j,n,m;
    cout<< "enter no of rows and elements in each row";
    cin>>n>>m;
    for(i=1;i<=n;i++){
        for(j=1;j<=m;j++){
            cout<<"*";

        }
        cout<<endl;
    }
    return 0;
}