// Problem 1800. Maximum Ascending Subarray Sum
// https://leetcode.com/problems/maximum-ascending-subarray-sum/

#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int ans  = nums[0];
        int sum = nums[0];
        int n = nums.size();
        for(int i = 1;i<n;i++){
            if(nums[i] > nums[i-1]){
                sum += nums[i];
            }
            else{
                ans = max(ans,sum);
                sum = nums[i];
            }
        }
        return max(ans,sum);
    }
};

int main(){
    Solution sol;
    vector<int> nums = {10,20,30,5,10,50};
    cout<<sol.maxAscendingSum(nums)<<endl;

    return 0;
}