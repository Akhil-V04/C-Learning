#include<iostream>
#include<vector>
using namespace std;
int binarysearch(vector<int>arr,int tar,int st,int end){
    if(st<=end){
        int mid=st+(end-st)/2;
        if(tar<arr[mid]){
            return binarysearch(arr,tar,st,mid-1);
        }
        else if(tar>arr[mid]){
            return binarysearch(arr,tar,mid+1,end);
        }
    

        else{
            return mid;
        }
    }
    return -1;
}
int main(){
    vector<int>arr1={-1,0,3,4,5,9,12};
    int tar=12;
    cout<<binarysearch(arr1,tar,arr1[0],arr1.size()-1)<<endl;
    vector<int>arr2={-1,0,1,3,4,5,9,12};
    tar=1;
    cout<<binarysearch(arr2,tar,arr2[0],arr2.size()-1)<<endl;
return 0;

}