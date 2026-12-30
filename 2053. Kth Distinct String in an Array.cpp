// Problem 2053. Kth Distinct String in an Array
// https://leetcode.com/problems/kth-distinct-string-in-an-array/?envType=daily-question&envId=2026-12-30

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>freq;

        for(string s: arr){
            freq[s]++;
        }
        
        for(string s : arr){
            if(freq[s] == 1){
                k--;
                if(k == 0){
                    return s;
                }
            }
        }
        return "";
    }
};

int main(){
    Solution sol;
    vector<string> arr = {"d", "b", "c", "b", "c", "a"};
    int k = 2;

    cout<<sol.kthDistinct(arr,k)<<endl;

    return 0;
}