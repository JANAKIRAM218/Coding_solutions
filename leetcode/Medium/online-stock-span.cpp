// Problem: Online Stock Span
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/online-stock-span/
// Solved on: 2026-11-30T07:15:28.153Z

class StockSpanner {
public:
    stack<pair<int,int>> stk;
    StockSpanner() {}
    
    int next(int price) {
        int span=1;
        while(!stk.empty() && stk.top().first<=price){
            span+=stk.top().second;
            stk.pop();
        }
        stk.push({price,span});
        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */