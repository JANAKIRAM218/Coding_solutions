// Problem: Intersection of Two Arrays
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/intersection-of-two-arrays/
// Solved on: 2026-12-03T09:14:32.965Z

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int> res_num;
        for(int i: nums1){
            if(find(nums2.begin(),nums2.end(),i)!=nums2.end()){
                res_num.insert(i);
            }
        }
        return vector<int>(res_num.begin(),res_num.end());
        
    }
};