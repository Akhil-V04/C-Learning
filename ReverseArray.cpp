#include<iostream>
using namespace std;
void reverseArray(int arr[],int sz){
    for(int i=sz-1;i>=0;i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int arr[]={1,3,4,5,6};
    int sz=5;
    reverseArray(arr,sz);
    return 0;
}