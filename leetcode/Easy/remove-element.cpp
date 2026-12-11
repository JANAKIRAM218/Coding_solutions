// Problem: Remove Element
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/remove-element/
// Solved on: 2026-12-11T05:47:32.235Z

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i=0;
        int j=0;
        while(j<nums.size()){
            if(nums[j]!=val){
                swap(nums[i],nums[j]);
                i++;
                
            }
            j++;
        }
        return i;
    }
};