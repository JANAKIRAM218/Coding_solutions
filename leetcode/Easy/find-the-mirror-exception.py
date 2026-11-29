// Problem: Find the Mirror Exception
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: python
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-the-mirror-exception/
// Solved on: 2026-11-29T02:32:42.390Z

class Solution(object):
    def findMirrorException(self, nums):
        for i in nums:
            string =str(i)
            num=int(string[::-1])
            if(num not in nums):
                return i
        return -1
        