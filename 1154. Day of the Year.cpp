// Problem 1154. Day of the Year
// https://leetcode.com/problems/day-of-the-year

#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    bool isLeapYear(int year){
        if((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)){
            return true;
        }
        return false;
    }
    int convertToNumber(int st,int en,string date){
        int num = 0;
        for(int i =st;i<=en;i++){
            num = num*10 + (date[i] - '0');
        }
        return num;
    }
    int dayOfYear(string date) {
        int year = convertToNumber(0,3,date);
        int month = convertToNumber(5,6,date);
        int day = convertToNumber(8,9,date);

        vector<int>days = {31,28,31,30,31,30,31,31,30,31,30,31};
        if(month == 1){
            return day;
        }
        
        if(isLeapYear(year)){
            days[1] = 29;
        }

        int ans = day;
        for(int i =0;i<month-1;i++){
            ans += days[i];
        }

        return ans;
    }
};

int main(){
    Solution sol;
    string date = "2019-01-09";
    cout<<sol.dayOfYear(date)<<endl;

    return 0;
}