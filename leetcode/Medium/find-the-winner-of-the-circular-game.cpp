// Problem: Find the Winner of the Circular Game
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-the-winner-of-the-circular-game/
// Solved on: 2026-12-22T06:06:17.568Z

class Solution {
public:
    int findTheWinner(int n, int k) {
        queue<int> Q;
        for(int i=1;i<=n;i++){
            Q.push(i);
        }
        while(Q.size()>1){
        for(int i=1;i<k;i++){
            int ele=Q.front();
            Q.pop();
            Q.push(ele);
        }
        Q.pop();
        }

        return Q.front();
    }
};