// Problem: Longest Continuous Subarray With Absolute Diff Less Than or Equal to Limit
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/longest-continuous-subarray-with-absolute-diff-less-than-or-equal-to-limit/
// Solved on: 2026-12-09T09:56:40.219Z

class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        int ans=0;
        multiset<int> s;
        int i=0;
        int j=0;
        while(j<nums.size()){
            s.insert(nums[j]);
            while(!s.empty() && (*s.rbegin() - *s.begin() > limit)){
                s.erase(s.find(nums[i]));
                i++;
            }
            ans=max(ans,j-i+1);
            j++;
        }

        return ans;
    }
};