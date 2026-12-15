// Problem: Top K Frequent Elements
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: python
// Verdict: Accepted
// URL: https://leetcode.com/problems/top-k-frequent-elements/
// Solved on: 2026-12-15T05:33:23.126Z

class Solution(object):
    def topKFrequent(self, nums, k):
        dist={}
        for i in nums:
            if(i not in dist):
                dist[i]=1 
            else:
                dist[i]+=1
        lst=[]
        for i in dist:
            lst.append(dist[i])
        lst=sorted(lst)
        lst=lst[-k:]
        ans=[]
        for [key,value] in dist.items():
            if(value in lst):
                ans.append(key)

        return ans
        