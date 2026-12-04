// Problem: Number of Recent Calls
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/number-of-recent-calls/
// Solved on: 2026-12-04T05:40:50.596Z

class RecentCounter {
public:
    queue<int> Q;

    RecentCounter() {
        
    }
    
    int ping(int t) {
        while(!Q.empty() && Q.front()<t-3000){
                Q.pop(); 
        }
        Q.push(t);
        return Q.size(); 
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */