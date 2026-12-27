// Problem: Maximum Reachable Level
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-reachable-level/
// Solved on: 2026-12-27T02:46:28.327Z

class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x<100){
            if(x<70){
                if(t>=fastRate){
                    x++;
                    t-=fastRate;
                }
                else{
                 return x;   
                }
                
            }
            else{
                if(t>=slowRate){
                    x++;
                    t-=slowRate;
                }
                else{
                    return x;
                    
                }
            }
            
        }
        return x;
    }
};