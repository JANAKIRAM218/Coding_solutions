// Problem: Minimum Value to Get Positive Step by Step Sum
// Platform: leetcode
// Language: C++17
// Verdict: Accepted
// URL: https://leetcode.com/problems/minimum-value-to-get-positive-step-by-step-sum/submissions/2219598417/
// Solved on: 2026-12-18T05:59:21.077Z

class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int start=1;
        while(true){
        bool check=true;
         int sum=start;
         for(int i:nums){
            sum+=i;
            if(sum<1){
                check=false;
            }

         }
         if(check){
            return start;
         }
         start+=1;



        }
        return 1;
    }
};