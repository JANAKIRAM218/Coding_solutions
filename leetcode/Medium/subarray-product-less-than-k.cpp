// Problem: Subarray Product Less Than K
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/subarray-product-less-than-k/
// Solved on: 2026-12-21T04:52:14.393Z

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int product=1;
        int count=0;
        int i=0;
        int j=0;
        if(k<=1){
            return 0;
        }
        while(j<nums.size()){
           product*=nums[j];
           while(i<nums.size() && product>=k){
            product/=nums[i];
            i++;
           }
           count+=j-i+1;
           j++;

        }
        return count;
    }
};