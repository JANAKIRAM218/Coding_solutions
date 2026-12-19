// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19646415/
// Solved on: 2026-12-19T10:46:07.457Z

#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin>>n;
    int count=0;
        while(n>0){
            count+=n/5;
            n/=5;
        }
        cout<<count<<endl;
    
  return 0;
}