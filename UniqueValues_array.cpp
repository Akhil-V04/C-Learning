#include<iostream>
using namespace std;
void UniqueValues(int arr[],int sz){
    for(int i=0;i<sz;i++){
        int count=0;
        for(int j=0;j<sz;j++){
            if(arr[i]==arr[j]){
                count++;
            }
    
            }
            if(count==1){
                cout<<arr[i]<<" ";
            }
        }

    }
int main(){
    int arr[]={1,2,3,4,5,1,2,3};
    int sz=8;
    UniqueValues(arr,sz);
    cout<<"are uniques values"<<endl;
    return 0;
}