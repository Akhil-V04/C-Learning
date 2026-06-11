#include<iostream>
#include<vector>
using namespace std;
// Function to perform linear search
int LinearSearch(vector<int>& arr,int target){
    int index=0;
    for(int i: arr){
        if(i==target){
            return index;
        }
        index++;
    }
    return -1;
}
int main(){
    vector<int> arr={1,2,3,4,3,5};
    int target=2;
    if(LinearSearch(arr,target)!=-1){
        cout<<"Element "<<target<<" found at index "<<LinearSearch(arr,target)<<endl;
    }
    else{
        cout<<"element not found"<<endl;
    }
    return 0;
}