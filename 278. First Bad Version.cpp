// Problem 278. First Bad Version
// https://leetcode.com/problems/first-bad-version/?envType=daily-question&envId=2027-01-01

#include<iostream>
using namespace std;

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int bad;

    Solution(int bad){
        this->bad = bad;
    }

    bool isBadVersion(int version){
        if(this->bad <= version){
            return true;
        }
        return false;
    }

    int firstBadVersion(int n) {
        int i =1,j = n,ans;
        while(i<=j){
            int mid = i + (j-i)/2;
            bool bad = isBadVersion(mid);
            if(bad){
                ans = mid;
                j = mid -1;
            }
            else{
                i = mid +1;
            }
        }
        return ans;
    }
};

int main(){
    int bad = 4;
    int n = 5;

    Solution sol(bad);
    cout<<sol.firstBadVersion(n)<<endl;
    
    return 0;

}