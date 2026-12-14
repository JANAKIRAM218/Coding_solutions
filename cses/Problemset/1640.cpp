// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19600769/
// Solved on: 2026-12-14T06:25:25.761Z

#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin>>n;
    int t;
    cin>>t;
    map<int,int> mp;
    bool check=true;
    for(int i=1;i<=n;i++){
        int ele;
        cin>>ele;
        int res=t-ele;
        if(mp.find(res)!=mp.end()){
            cout<<i<<" "<<mp[res];
            check=false;
            break;
            
        }
        
        mp[ele]=i;
    }
    if(check){
        cout<<"IMPOSSIBLE"<<endl;
    }
  return 0;
}