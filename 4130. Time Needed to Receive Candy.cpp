// Problem 4130. Time Needed to Receive Candy
// https://leetcode.com/problems/time-needed-to-receive-candy

#include<iostream>
using namespace std;

class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        numChildren++;
        for(int i = 0;i<25;i++){
            int left = 0;
            if(numAdults >= 4){
                numAdults -= 4;
            }
            else{
                left = 4 - numAdults;
                numAdults = 0;
            }
            numChildren -= (8+left);
            if(numChildren <= 0){
                return i*5;
            }
        }

        return 0;
    }
};

int main(){
    Solution sol;
    int numAdults = 9;
    int numChildren = 15;

    cout<<sol.candyDistribution(numAdults,numChildren)<<endl;

    return 0;
}