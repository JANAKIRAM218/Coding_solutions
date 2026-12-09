// Problem: Fruit Into Baskets
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/fruit-into-baskets/
// Solved on: 2026-12-09T09:20:14.576Z

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int ans=0;
        unordered_map<int,int> mp;
        int i=0;
        int j=0;
        while(j<fruits.size()){
            mp[fruits[j]]++;
            while(mp.size()>2){
                mp[fruits[i]]--;
                if(mp[fruits[i]]==0){
                    mp.erase(fruits[i]);
                }
                i++;
            }
            int cur=j-i+1;
            ans=max(cur,ans);
            j++;
        }
        return ans;
    }
};