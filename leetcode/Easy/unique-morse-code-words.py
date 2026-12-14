// Problem: Unique Morse Code Words
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: python
// Verdict: Accepted
// URL: https://leetcode.com/problems/unique-morse-code-words/
// Solved on: 2026-12-14T05:58:43.085Z

class Solution(object):
    def uniqueMorseRepresentations(self, words):
        a=[".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."]
        st=set()
        count=0
        for word in words:
            stng=""
            for i in word:
                stng+=a[ord(i)-97]

            st.add(stng)

        return len(st)