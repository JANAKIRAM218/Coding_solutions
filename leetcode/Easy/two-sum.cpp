// Problem: Two Sum
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/two-sum/
// Solved on: 2026-12-14T06:08:51.698Z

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