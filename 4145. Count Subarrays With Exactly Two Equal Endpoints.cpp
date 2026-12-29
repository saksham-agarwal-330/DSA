// Problem 4145. Count Subarrays With Exactly Two Equal Endpoints
// https://leetcode.com/problems/count-subarrays-with-exactly-two-equal-endpoints/

#include<iostream>
#include<unordered_set>
#include<vector>
using namespace std;

class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int>st;
        int ans =0;
        for(int i = 0;i<n;i++){
            if(st.find(nums[i]) != st.end()){
                ans++;
            }
            st.insert(nums[i]);
        }
        return ans;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {1, 2, 1, 2, 1};

    cout<<sol.countSubarrays(nums)<<endl;

    return 0;
}