// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19508023/
// Solved on: 2026-12-03T15:59:05.513Z

n=int(input())
lst=list(map(int,input().split()))
s=set()
for i in lst:
    s.add(i)
print(len(s))