// Problem: Max Consecutive Ones III
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/max-consecutive-ones-iii/
// Solved on: 2026-12-07T06:40:48.167Z

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int ans=0;
        int count=0;
        int i=0;
        int j=0;
        while(j<nums.size()){
            if(nums[j]==0){
                count++;
            }
            while(count>k){
                if(nums[i]==0){
                    count--;
                }
                i++;
            }
            ans=max(ans,j-i+1);
            j++;


        }
        return ans;
    }
};