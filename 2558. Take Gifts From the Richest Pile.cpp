// Problem 2558. Take Gifts From the Richest Pile
// https://leetcode.com/problems/take-gifts-from-the-richest-pile

#include<iostream>
#include<queue>
#include<vector>
#include<cmath>
using namespace std;

class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        priority_queue<int>maxHeap;

        for(int gift : gifts){
            maxHeap.push(gift);
        }

        while(k--){
            int maxi = maxHeap.top();
            maxHeap.pop();
            maxHeap.push(sqrt(maxi));
        }

        long long ans = 0;
        while(!maxHeap.empty()){
            ans += maxHeap.top();

            maxHeap.pop();
        }

        return ans;
    }
};

int main(){
    Solution sol;
    vector<int> gifts = {25, 64, 9, 4, 100};
    int k = 4;
    cout<<sol.pickGifts(gifts,k)<<endl;

    return 0;
}