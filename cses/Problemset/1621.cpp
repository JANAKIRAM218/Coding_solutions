// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19436377/
// Solved on: 2026-12-11T05:13:47.050Z

#include <bits/stdc++.h>using namespace std; int main() {    int n;    cin >> n;     vector<int> arr(n);     for (int i = 0; i < n; i++) {        cin >> arr[i];    }     sort(arr.begin(), arr.end());     int count = 0;     for (int i = 0; i < n; i++) {        if (i == 0 || arr[i] != arr[i - 1]) {            count++;        }    }     cout << count << endl;     return 0;}