// Problem: Find the Middle Index in Array
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-the-middle-index-in-array/
// Solved on: 2026-12-18T06:05:19.374Z

class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            int left_sum=accumulate(nums.begin(),nums.begin()+i,0);
            int right_sum=accumulate(nums.begin()+i+1,nums.end(),0);
            if(left_sum==right_sum) return i;
        }
        return -1;
    }
};