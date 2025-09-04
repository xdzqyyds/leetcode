// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem232.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=232 lang=cpp
 *
 * [232] 用栈实现队列
 */

// @lc code=start
class MyQueue {

private:
    stack<int> Astack;
    stack<int> Bstack;
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        Astack.push(x);
    }
    
    int pop() {
        int top = peek();
        Bstack.pop();
        return top;
    }
    
    int peek() {
        if (Bstack.empty()) {
            while (!Astack.empty()) {
                Bstack.push(Astack.top());
                Astack.pop();
            }
        }
        return Bstack.top();
    }
    
    bool empty() {
        if (Astack.empty() && Bstack.empty()) return true;
        else return false;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */
// @lc code=end

