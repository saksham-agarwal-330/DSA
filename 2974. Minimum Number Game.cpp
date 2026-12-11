// Problem 2974. Minimum Number Game
// https://leetcode.com/problems/minimum-number-game/

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int len = nums.size();
        int i = 0;
        while(i<len){
            int temp = nums[i];
            nums[i] = nums[i+1];
            nums[i+1] = temp;
            i += 2;
        }

        return nums;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {5,4,2,3};
    vector<int> ans = sol.numberGame(nums);

    for(int i : ans){
        cout<<i<<" ";
    }

    return 0;
}