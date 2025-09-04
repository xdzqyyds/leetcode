// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem155.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=155 lang=cpp
 *
 * [155] 最小栈
 */

// @lc code=start
class MinStack {

private:
    stack<int> minstack;
    stack<int> stack;

public:
    MinStack() {
        
    }
    
    void push(int val) {
        stack.push(val);
        if (minstack.empty() || val <= minstack.top()){
            minstack.push(val);
        }
    }
    
    void pop() {
        if (stack.top() == minstack.top()) minstack.pop();
        stack.pop();
    }
    
    int top() {
        return stack.top();
    }
    
    int getMin() {
        return minstack.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
// @lc code=end

