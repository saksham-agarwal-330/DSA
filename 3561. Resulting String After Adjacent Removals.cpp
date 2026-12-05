// Problem 3561. Resulting String After Adjacent Removals
// https://leetcode.com/problems/resulting-string-after-adjacent-removals?envType=daily-question&envId=2026-12-05

#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;

class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        stack<char>st;
        for(int i = 0;i<n;i++){
            if(!st.empty() && (abs(st.top()-s[i]) == 1 || abs(st.top() - s[i]) == 25)){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }

        if(st.empty()){
            return "";
        }

        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans;
    }
};

int main(){
    Solution sol;
    string s = "abc";
    cout<<sol.resultingString(s)<<endl;
    return 0;
}