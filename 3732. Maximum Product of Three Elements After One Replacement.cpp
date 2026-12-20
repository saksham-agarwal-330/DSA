// Problem 3732. Maximum Product of Three Elements After One Replacement
// https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/

#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi1 = INT_MIN,maxi2 = INT_MIN;
        for(int num:nums){
            num = abs(num);
            if(num>=maxi1){
                maxi2 = maxi1;
                maxi1 = num;
            }
            else if(num > maxi2){
                maxi2 = num;
            }
        }
        return 100000LL*maxi1*maxi2;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {-5, 7, 0};
    cout<<sol.maxProduct(nums)<<endl;

    return 0;
}