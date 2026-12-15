// Problem: Find the Difference
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-the-difference/
// Solved on: 2026-12-15T05:13:39.982Z

class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char,int> um;
        for(auto i:s){
            um[i]++;
        }
        for(auto j:t){
            if(um.find(j)!=um.end()){
                um[j]--;
                if(um[j]==0){
                    um.erase(j);
                }
            }
            else{
                return j;
            }
            
        }
        return 'a';

    }
};