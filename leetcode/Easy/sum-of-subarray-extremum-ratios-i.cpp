// Problem: Sum of Subarray Extremum Ratios I
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/sum-of-subarray-extremum-ratios-i/
// Solved on: 2026-12-21T04:35:33.745Z

class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int mx = nums[i], mn = nums[i];

            for (int j = i; j < n; j++) {
                mx = max(mx, nums[j]);
                mn = min(mn, nums[j]);

                ans += 1.0 * mx / mn;
            }
        }

        return ans;
    }
};