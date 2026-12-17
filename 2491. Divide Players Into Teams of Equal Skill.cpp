// Problem 2491. Divide Players Into Teams of Equal Skill
// https://leetcode.com/problems/divide-players-into-teams-of-equal-skill/

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        sort(skill.begin(),skill.end());
        int n = skill.size();
        int i = 0,j = n-1;
        int avg = -1;
        long long ans = 0;
        while(i<j){
            if(avg == -1){
                avg = skill[i] + skill[j];
            }else if(avg != (skill[i] + skill[j])){
                return -1;
            }
            ans = ans + (skill[i]*skill[j]);
            i++;
            j--; 
        }
        return ans;
    }
};

int main(){
    Solution sol;
    vector<int> skill = {3,2,5,1,3,4};
    cout<<sol.dividePlayers(skill);

    return 0;
}