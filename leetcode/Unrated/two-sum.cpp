// Problem: Two Sum
// Platform: leetcode
// Rating/Difficulty: Unrated
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/two-sum/
// Solved on: 2026-12-18T04:37:54.325Z

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>unmp;
        for(int i=0;i<nums.size();i++){
            int res=target-nums[i];
            if(unmp.find(res)!=unmp.end()){
                return {i,unmp[res]};
            }
            unmp[nums[i]]=i;
        }
        return {};
    }
};