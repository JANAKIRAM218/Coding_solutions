// Problem: Evaluate Reverse Polish Notation
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/evaluate-reverse-polish-notation/
// Solved on: 2026-12-01T14:46:19.914Z

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int ans = 0;
        stack<int> stk;
        int last_one;
        int last_two;
        for (auto i : tokens) {
            if(i=="+"){
                last_one=(stk.top()); stk.pop();
                last_two=(stk.top());stk.pop();
                stk.push(last_one+last_two);


            }
            else if(i=="-"){
                last_one=(stk.top());
                stk.pop();
                last_two=(stk.top());
                stk.pop();
                stk.push(last_two-last_one);

                
            }
            else if(i=="*"){
                last_one=(stk.top());
                stk.pop();
                last_two=(stk.top());
                stk.pop();
                stk.push(last_one*last_two);

                
            }
            else if(i=="/"){
                last_one=(stk.top());
                stk.pop();
                last_two=(stk.top());
                stk.pop();
                stk.push(last_two/last_one);

                
            }
            else{
                stk.push(stoi(i));
            }

        }

        return stk.top();
    }
};