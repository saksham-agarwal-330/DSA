// Problem 2256. Minimum Average Difference
// https://leetcode.com/problems/minimum-average-difference/?envType=daily-question&envId=2026-12-08

#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long right_sum = 0;
        for(int i =0;i<n;i++){
            right_sum += nums[i];
        }

        int minIdx = 0;
        long long minAvg = LLONG_MAX;
        long long left_sum = 0;
        
        for(int i = 0;i<n;i++){
            left_sum += nums[i];
            right_sum -= nums[i];
            
            long long avg = left_sum/(i+1);
            if(i != n-1){
                avg = abs(avg - (right_sum/(n-i-1)));
            }

            if(avg < minAvg){
                minAvg = avg;
                minIdx = i;
            }
        }

        return minIdx;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {2, 5, 3, 9, 5, 3};
    cout<<sol.minimumAverageDifference(nums)<<endl;

    return 0;
}