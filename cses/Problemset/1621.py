// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19508035/
// Solved on: 2026-12-03T16:00:03.176Z

n=int(input())
lst=list(map(int,input().split()))
m={}
for i in lst:
    m[i]=1
print(len(m))