// Problem 1773. Count Items Matching a Rule
// https://leetcode.com/problems/count-items-matching-a-rule


#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int getKeyIndex(string ruleKey){
        if(ruleKey == "type"){ 
            return 0;
        }
        else if(ruleKey == "color"){
            return 1;
        }
        return 2;
    }
    
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) {
        int idx = getKeyIndex(ruleKey);
        int count = 0;
        for(vector<string> item : items){
            if(item[idx] == ruleValue){
                count++;
            }
        }

        return count;
    }
};

int main(){
    Solution sol;
    vector<vector<string>> items = {
        {"phone", "blue", "pixel"},
        {"computer", "silver", "lenovo"},
        {"phone", "gold", "iphone"}
    };
    string ruleKey = "color";
    string ruleValue = "silver";
    cout<<sol.countMatches(items,ruleKey,ruleValue)<<endl;

    return 0;
}