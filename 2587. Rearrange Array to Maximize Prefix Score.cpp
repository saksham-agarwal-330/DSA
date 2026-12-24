// Problem 2587. Rearrange Array to Maximize Prefix Score

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    int maxScore(vector<int>& nums) {
        int n = nums.size();
        sort(nums.rbegin(),nums.rend());
        long long prefixSum = 0;
        int score = 0;
        for(int i = 0;i<n;i++){
            if(i == 0){
                prefixSum = nums[i];
            }
            else{
                prefixSum = prefixSum + nums[i];
            }
            if(prefixSum>0){
                score++;
            }
        }
        return score;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {2, -1, 0, 1, -3, 3, -3};

    cout<<sol.maxScore(nums)<<endl;

    return 0;
}