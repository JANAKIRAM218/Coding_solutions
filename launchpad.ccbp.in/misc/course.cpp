// Problem: Revolutionizing the Job Market | NxtWave
// Platform: launchpad.ccbp.in
// Language: C++17
// Verdict: Accepted
// URL: https://launchpad.ccbp.in/course?c_id=0afb1b0f-7c8e-4a1e-a6d8-276698d13006&q_id=9082d7a8-afe3-452a-ab3d-dfdac5cde02b&s_id=1b85abc3-d792-446c-99d4-57c94cce7d50&t_id=e7ea8d88-5599-447c-ac53-62d307405e28
// Solved on: 2026-12-19T06:56:10.616Z

#include <bits/stdc++.h>
using namespace std;

class solution {
    public:
     queue<int> rev(queue<int> q) {
         stack<int>stk;
         queue<int> Q;
         
         while(!q.empty()){
             int f=q.front();
             stk.push(f);
             q.pop();
         }
         
         while(!stk.empty()){
             cout<<stk.top()<<" ";
             stk.pop();
         }
         return Q;
        
     }
};