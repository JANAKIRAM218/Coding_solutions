// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19503332/
// Solved on: 2026-12-03T06:20:41.403Z

#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin>>n;
    stack<int> stk;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int ans[n];
    for(int i=0;i<n;i++){
        while(!stk.empty() &&  arr[stk.top()]> arr[i]){
            stk.pop();
        }
        if(!stk.empty()){
            ans[i]=stk.top()+1;
        }
        else{
            ans[i]=0;
        }
        stk.push(i);
    }

for(int i=0;i<n;i++){
    cout<<ans[i]<<" ";
}
    
  return 0;
}