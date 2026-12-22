// Problem 3545. Minimum Deletions for At Most K Distinct Characters
// https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/?envType=daily-question&envId=2026-12-22

#include<iostream>
#include<queue>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        for(char ch: s){
            freq[ch-'a']++;
        }

        priority_queue<int,vector<int>,greater<int>>minHeap;

        for(int i : freq){
            if(i > 0){
                minHeap.push(i);
            }
        }
        int ans = 0;
        while(minHeap.size()> k){
            ans +=minHeap.top();
            minHeap.pop();
        }

        return ans;
    }
};

int main(){
    Solution sol;
    string s = "abc";
    int k = 2;

    cout<<sol.minDeletion(s,k)<<endl;

    return 0;
}