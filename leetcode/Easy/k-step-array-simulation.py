// Problem: K-Step Array Simulation
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: python
// Verdict: Accepted
// URL: https://leetcode.com/problems/k-step-array-simulation/
// Solved on: 2026-12-06T02:54:53.851Z

class Solution(object):
    def simulateArray(self, nums, k):
        for x in range(k):
            up_nums=nums[:]
            for i in range(len(nums)):
                if(i>0 and nums[i]>nums[i-1]):
                    up_nums[i]+=1
                if(i<len(nums)-1 and nums[i]<=nums[i+1]):
                    up_nums[i]-=1
            nums=up_nums
        return nums
        