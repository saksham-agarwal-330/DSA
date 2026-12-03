// Problem 1962. Remove Stones to Minimize the Total
// https://leetcode.com/problems/remove-stones-to-minimize-the-total

#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int>maxHeap;
        int sum = 0;

        for(int pile : piles){
            sum += pile;
            maxHeap.push(pile);
        }

        while(k--){
            int maxi = maxHeap.top();
            sum -= maxi;
            maxHeap.pop();
            int removed = maxi - (maxi/2);

            sum += removed;
            maxHeap.push(removed);
            
        }

        return sum;
    }
};

int main(){
    Solution sol;
    vector<int> piles = {5, 4, 9};
    int k = 2;

    cout<<sol.minStoneSum(piles,k)<<endl;

    return 0;
}

