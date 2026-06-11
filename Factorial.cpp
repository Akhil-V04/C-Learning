#include<iostream>
using namespace std;
int Fact(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact *=i;
    }
return fact;
}
int main(){
    cout<<"fact="<<Fact(5)<<endl;
    return 0;
}