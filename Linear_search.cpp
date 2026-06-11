#include<iostream>
using namespace std;
int LS(int target,int arr[],int size){
    for(int i=0;i<size;i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}
int main(){
    int arr[]={1,40,45,69,33};
    int size=5,i;
    int target=45;
    //or try this
    // cout<<LS(45,arr,size)<<endl;
    i = LS(target,arr,size);
    cout<<"the target element "<<target<<" is found"<<" at index "<<i<<endl;
    return 0;

}
