// Problem: Count Valid K-Distance Strings
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: python
// Verdict: Accepted
// URL: https://leetcode.com/problems/count-valid-k-distance-strings/
// Solved on: 2026-11-29T02:59:25.337Z

class Solution(object):
    def countValidStrings(self, n, k):
        mdl=10**9+7
        sum_25=pow(25,n-k)
        sum_26=pow(26,k)
        return (sum_26*sum_25)%mdl
        