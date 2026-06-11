#include<iostream>
#include<climits>
using namespace std;
int main(){
    int nums[]={1,40,32,69,44};
    int size=5;
    int smallest= INT_MAX;
    int largest= INT_MIN;
    for(int i=0;i<size;i++){
        smallest=min(nums[i],smallest);
        largest=max(nums[i],largest);
    }
    cout<<"Smallest number in array "<<smallest<<endl;
    cout<<"largest number in array "<<largest<<endl;
    return 0;
} 