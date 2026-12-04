// Problem 3884. First Matching Character From Both Ends
// https://leetcode.com/problems/first-matching-character-from-both-ends?envType=daily-question&envId=2026-12-04

#include<iostream>
using namespace std;

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int i =0,j =n-1;

        while(i<=j){
            if(s[i] != s[j]){
                i++;
                j--;
            }
            else{
                return i;
            }
        }

        return -1;
    }
};

int main(){
    Solution sol;
    string s = "abcacbd";
    cout<<sol.firstMatchingIndex(s);

    return 0;
}