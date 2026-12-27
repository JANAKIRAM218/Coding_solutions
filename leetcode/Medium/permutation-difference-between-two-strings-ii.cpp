// Problem: Permutation Difference Between Two Strings II
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/permutation-difference-between-two-strings-ii/
// Solved on: 2026-12-27T03:10:16.327Z

class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_set<char> st;
        int n=s.size();
        map<char ,vector<int>>mp1;
        map<char,vector<int> >mp2;

        for(int i=0;i<n;i++){
            st.insert(s[i]);
            mp1[s[i]].push_back(i);
            mp2[t[i]].push_back(i);
        }
        long long ans=0;
        for(char c:st){
            for(int i=0;i<mp1[c].size();i++){
                ans+=abs(mp1[c][i]-mp2[c][i]);
            }
            
        }
        return ans;
    }
};