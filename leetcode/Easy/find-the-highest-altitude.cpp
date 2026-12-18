// Problem: Find the Highest Altitude
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-the-highest-altitude/
// Solved on: 2026-12-18T05:27:12.250Z

class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int ans=0;
        int cur=0;
        for(auto i :gain){
            cur+=i;
            ans=max(ans,cur);
        }
        return ans;
    }
};