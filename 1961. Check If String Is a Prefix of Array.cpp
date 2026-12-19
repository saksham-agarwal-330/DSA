// Problem 1961. Check If String Is a Prefix of Array
// https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/?envType=daily-question&envId=2026-12-19

#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int i = 0;
        for(string word: words){
            if(word.size() > s.length() - i){
                return false;
            }

            for(char ch: word){
                if(s[i] != ch){
                    return false;
                }
                i++;
            }

            if(i == s.length()){
                return true;
            }
        }
        return false;
    }
};

int main(){
    Solution sol;
    string s = "iloveleetcode";
    vector<string> words = {"i", "love", "leetcode", "apples"};
    cout<<sol.isPrefixString(s,words)<<endl;
    return 0;
}