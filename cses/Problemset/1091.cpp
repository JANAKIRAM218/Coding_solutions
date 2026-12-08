// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19547581/
// Solved on: 2026-12-08T06:09:04.287Z

#include<bits/stdc++.h>
using namespace std;
 
int main() {
   int n,m;
   cin>>n>>m;
   multiset<int> tickets;
   for (int i=0;i<n;i++){
       int ticket;
       cin>>ticket;
      tickets.insert(ticket);
   }
   for(int i=0;i<m;i++){
       int ele;
       cin>>ele;
       auto it_x=tickets.upper_bound(ele);
       if(it_x==tickets.begin()){
           cout<<-1<<endl;
       }
       else{
           --it_x;
           cout<<*it_x<<endl;
           tickets.erase(it_x);
       }
       
       
   }
   
  return 0;
}