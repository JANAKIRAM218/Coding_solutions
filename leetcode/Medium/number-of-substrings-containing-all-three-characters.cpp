// Problem: Number of Substrings Containing All Three Characters
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/number-of-substrings-containing-all-three-characters/
// Solved on: 2026-12-21T05:21:13.283Z

class Solution {
public:
    int numberOfSubstrings(string s) {
        unordered_map<char,int> mp;
        int i=0;
        int j=0;
        int count=0;
        int n=s.size();
        while(j<n){
            mp[s[j]]++;
            while(mp.size()>=3){
                count+=n-j;
                mp[s[i]]--;
                if(mp[s[i]]==0){
                    mp.erase(s[i]);
                }
                i++;
            }
            j++;

            
        }
        return count;
    }
};