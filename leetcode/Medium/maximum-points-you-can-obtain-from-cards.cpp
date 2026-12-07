// Problem: Maximum Points You Can Obtain from Cards
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/
// Solved on: 2026-12-07T04:52:51.834Z

class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int l=k-1;
        int r=cardPoints.size()-1;
        int rs=0;
        int ls=accumulate(cardPoints.begin(),cardPoints.begin()+k,0);
        int max_sum=ls+rs;
        while(l>=0){
            ls-=cardPoints[l];
            rs+=cardPoints[r];
            max_sum=max(max_sum,rs+ls);
            l--;
            r--;

        }
        return max_sum;
    }
};