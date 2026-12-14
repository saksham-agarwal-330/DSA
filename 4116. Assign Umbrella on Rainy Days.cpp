// Problem 4116. Assign Umbrella on Rainy Days
// https://leetcode.com/problems/assign-umbrella-on-rainy-days/

#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int aliceCount = 0,bobCount = 0;
        int n = rain.size();
        vector<string>ans(n,"None");
        for(int i = 0;i<n;i++){
            if(rain[i] == 0){
                ans[i] = "None";
            }
            else if(i < n-1 && rain[i+1] == 1){
                if(aliceCount <= bobCount){
                    ans[i] = "Alice";
                    aliceCount++;
                }
                else{
                    ans[i] = "Bob";
                    bobCount++;
                }
            }
            else{
                ans[i] = "Bob";
                bobCount++;
            }
        }

        return ans;
    }
};

int main(){
    Solution sol;
    vector<int> rain = {1, 1, 0, 1, 1};
    vector<string> ans = sol.assignUmbrella(rain);

    for(string i : ans){
        cout<<i<<" ";
    }
    return 0;
}