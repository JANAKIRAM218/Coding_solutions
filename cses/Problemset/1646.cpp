// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19727740/
// Solved on: 2026-12-29T05:35:17.479Z

#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int n,q;
    cin>>n>>q;
    vector<long long> arr;
    for(int i=0;i<n;i++){
        long long  ele;
        cin>>ele;
        arr.push_back(ele);
    }
    vector<long long> prefix;
    prefix.push_back(0);
    long long sum=0;
    for(auto i:arr){
        sum+=i;
        prefix.push_back(sum);
    }
    while(q--){
        int a,b;
        cin>>a>>b;
        cout<<prefix[b]-prefix[a-1]<<endl;
    }
  return 0;
}