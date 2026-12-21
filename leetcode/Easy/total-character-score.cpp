// Problem: Total Character Score
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/total-character-score/
// Solved on: 2026-12-21T06:01:32.543Z

class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mp;
        for(char i:word){
            mp[i]++;
        }
        int count=0;
        int n=chars.size();
        for(int i=0;i<n;i++){
            count += min(mp[chars[i]], limits[i]);
        }
        return count;
    }
};