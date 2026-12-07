// Problem: Pow(x, n)
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/powx-n/
// Solved on: 2026-12-07T05:21:17.081Z


class Solution {
    double fastPow(double x, long long n) {

        if (n == 0) return 1.0;

        double half = fastPow(x, n / 2);

        if (n % 2 == 0) {
            return half * half;
        }

        return x * half * half;
    }

public:
    double myPow(double x, int n) {

        long long N = n;

        if (N < 0) {
            return 1.0 / fastPow(x, -N);
        }

        return fastPow(x, N);
    }
};
