// Problem: Longest Substring Without Repeating Characters
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/longest-substring-without-repeating-characters/
// Solved on: 2026-12-07T05:17:57.581Z

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       map<char,int> mp;
       int i=0;
       int j=0;
       int m=0;
       while(j<s.size()){
        mp[s[j]]++;
        while(mp[s[j]]>1){
            mp[s[i]]--;
            // if(mp[s[i]]==0){
            //     mp.erase(s[i]);
            // }
            i++;
        }

        m=max(m,j-i+1);
        j++;
       }
        return m;
    }
};