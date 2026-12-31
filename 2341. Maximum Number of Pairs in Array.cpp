// Problem 2341. Maximum Number of Pairs in Array
// https://leetcode.com/problems/maximum-number-of-pairs-in-array/

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        unordered_map<int,int>freq;

        for(int num:nums){
            freq[num]++;
        }

        vector<int>ans(2,0);
        for(auto p : freq){
            int pair = p.second/2;
            int unPair = p.second%2;
            ans[0] += pair;
            ans[1] += unPair;
        }

        return ans;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {1, 3, 2, 1, 3, 2, 2};

    vector<int>ans = sol.numberOfPairs(nums);

    cout<<ans[0]<<" "<<ans[1];
    return 0;
}