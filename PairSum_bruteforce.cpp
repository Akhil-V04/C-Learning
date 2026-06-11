#include<iostream>
#include<vector>
using namespace std;
vector<int> pairsum(vector<int> nums,int target){
    vector<int> ans;
    int n=nums.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]+nums[j]==target){
                ans.push_back(nums[i]);
                ans.push_back(nums[j]);
                return ans;
            }
        }
    }
    return ans;
 }
 int main(){
    vector<int> nums={1,2,3,4};
    int target=7;
    vector<int> ans=pairsum(nums,target);
    cout<<ans[0]<<","<<ans[1]<<endl;
    return 0; 
}