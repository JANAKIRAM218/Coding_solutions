// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19729380/
// Solved on: 2026-12-29T10:06:48.665Z

#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int n,x;
    cin>>n>>x;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int i=0;
    int j=0;
    int count=0;
    int sum=0;
    while(j<n){
        sum+=arr[j];
        while( i<= j&& sum>x){
            sum-=arr[i];
            i++;
        }
        if(sum==x){
            count+=1;
        }
        j++;
    }
    cout<<count<<endl;
    
  return 0;
}