// Problem 1859. Sorting the Sentence
// https://leetcode.com/problems/sorting-the-sentence/

#include<iostream>
#include<unordered_map>
using namespace std;

class Solution {
public:
    string sortSentence(string s) {
        int n = s.length();
        unordered_map<int,string>map;
        int count = 0;
        string temp = "";
        for(int i =0;i<n;i++){
            if(s[i] >= '1' && s[i] <= '9'){
                map[s[i]-'0'] = temp;
                temp = "";
                count++;
            }
            else if(s[i] == ' '){
                continue;
            }
            else{
                temp.push_back(s[i]);
            }
        }

        string ans = "";
        for(int i = 0;i<count;i++){
            ans += map[i+1];
            if(i != count-1){
                ans.push_back(' ');
            }
        }
        return ans;
    }
};

int main(){
    Solution sol;
    string s = "is2 sentence4 This1 a3";

    cout<<sol.sortSentence(s)<<endl;

    return 0;
}