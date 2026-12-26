// Problem 3010. Divide an Array Into Subarrays With Minimum Cost I
// https://leetcode.com/problems/divide-an-array-into-subarrays-with-minimum-cost-i/

#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int minimumCost(vector<int>& nums) {
        int sum = nums[0];
        int mini1 = INT_MAX;
        int mini2 = INT_MAX;
        int n = nums.size();
        for(int i = 1;i<n;i++){
            if(nums[i] <= mini1){
                mini2 = mini1;
                mini1 = nums[i];
            }
            else if(nums[i] < mini2){
                mini2 = nums[i];
            }
        }

        return sum + mini1 + mini2;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {1, 2, 3, 12};

    cout<<sol.minimumCost(nums)<<endl;

    return 0;
}
