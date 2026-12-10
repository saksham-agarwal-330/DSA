// Problem 3210. Find the Encrypted String
// https://leetcode.com/problems/find-the-encrypted-string/

#include<iostream>
using namespace std;

class Solution {
public:
    string getEncryptedString(string s, int k) {
        int len = s.length();
        k = k%len;
        string ans = "";
        for(int i =0;i<len;i++){
            int idx = (i+k)%len;
            ans.push_back(s[idx]);
        }
        
        return ans;
    }
};

int main(){
    Solution sol;
    string s = "dart";
    int k = 3;
    cout<<sol.getEncryptedString(s,k);

    return 0;
}