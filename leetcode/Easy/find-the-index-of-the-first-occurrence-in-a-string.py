// Problem: Find the Index of the First Occurrence in a String
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: python
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/
// Solved on: 2026-12-11T05:51:23.330Z

class Solution(object):
    def strStr(self, haystack, needle):
        for i in range(0,len(haystack)-len(needle)+1):
            if(haystack[i:i+len(needle)]==needle):
                return i
        return -1
        