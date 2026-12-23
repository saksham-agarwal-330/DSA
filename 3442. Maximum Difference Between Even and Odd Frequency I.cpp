// Problem 3442. Maximum Difference Between Even and Odd Frequency I

#include<iostream>
#include<unordered_map>
using namespace std;

class Solution {
public:
    int maxDifference(string s) {
       unordered_map<char,int>freq;

       for(char ch:s){
        freq[ch]++;
       } 

       int maxOdd = INT_MIN;
       int minEven = INT_MAX;

       for(auto p : freq){
        if(p.second%2 == 0){
            minEven = min(minEven,p.second);
        }
        else{
            maxOdd = max(maxOdd,p.second);
        }
       }
       return maxOdd-minEven;
    }
};

int main(){
    Solution sol;
    string s = "aaaaabbc";

    cout<<sol.maxDifference(s)<<endl;

    return 0;
}