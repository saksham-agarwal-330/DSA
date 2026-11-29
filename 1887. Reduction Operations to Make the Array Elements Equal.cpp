// Problem 1887. Reduction Operations to Make the Array Elements Equal
// https://leetcode.com/problems/reduction-operations-to-make-the-array-elements-equal

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    int reductionOperations(vector<int>& nums) {
        sort(nums.rbegin(),nums.rend());
        int n = nums.size();
        int count = 0;
        int prev_unique = nums[0];

        for(int i = 1;i<n;i++){
            if(nums[i] < prev_unique){
                count += i;
            }
            prev_unique = nums[i];
        }
        return count;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {5,1,3};

    cout<<sol.reductionOperations(nums)<<endl;

    return 0;
}