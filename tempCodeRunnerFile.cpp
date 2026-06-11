#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n=8;
    int arr[]={1,4,-5,2,8,7,-3,-6};
    int maxsum=INT_MIN;
    int cursum=0;
    for(int i=0;i<n;i++){ 
        cursum +=arr[i];
        maxsum=max(cursum,maxsum);
        if(cursum<0){
            cursum=0;
        }

    }
    cout<<"maximum subarray sum is: "<<maxsum<<endl;
    return 0;
}