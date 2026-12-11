// Problem: Longest Common Prefix
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/longest-common-prefix/
// Solved on: 2026-12-11T05:13:49.447Z

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size()==0) return "";
        string F=strs[0];
        int i=0;
        string res="";
        while(i<F.size()){
            char cur=F[i];
            for(auto word:strs){
                if(word.size() <= i || word[i]!=cur){
                    return res;
                }
                
            }
            res+=F[i];
                i++;
        }
        return res;

    }
};