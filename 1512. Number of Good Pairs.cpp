// Problem 1512. Number of Good Pairs
// https://leetcode.com/problems/number-of-good-pairs/
#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        unordered_map<int,int>freq;

        for(int num:nums){
            freq[num]++;
        }

        int ans = 0;
        for(auto p : freq){
            int n = p.second;
            if(n > 1){
                ans += (n*(n-1))/2;
            }
        }

        return ans;
    }
};

int main(){
    vector<int> nums = {1, 2, 3, 1, 1, 3};
    Solution sol;
    cout<<sol.numIdenticalPairs(nums)<<endl;

    return 0;
}