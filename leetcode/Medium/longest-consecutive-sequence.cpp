// Problem: Longest Consecutive Sequence
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/longest-consecutive-sequence/
// Solved on: 2026-11-30T06:17:30.399Z

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        int ans = 0;
        for (auto i : st) {

            if (st.find(i - 1) == st.end()) {
                int count = 1;
                int ele = i;

                while (st.find(ele + 1) != st.end()) {
                    count++;
                    ele++;
                }

                ans = max(count, ans);
            }
        }
        return ans;
    }
};