// Problem 2139. Minimum Moves to Reach Target Score
// https://leetcode.com/problems/minimum-moves-to-reach-target-score/

#include<iostream>
using namespace std;

class Solution {
public:
    int minMoves(int target, int maxDoubles) {
        if(maxDoubles == 0){
            return target - 1;
        }

        int count = 0;
        while(target != 1){
            if(maxDoubles > 0 && target%2 == 0){
                target = target/2;
                maxDoubles--;
            }
            else{
                target--;
            }
            count++;
        }

        return count;
    }
};

int main(){
    Solution sol;
    int target = 5;
    int maxDoubles = 0;

    cout<<sol.minMoves(target,maxDoubles)<<endl;
    return 0;
}