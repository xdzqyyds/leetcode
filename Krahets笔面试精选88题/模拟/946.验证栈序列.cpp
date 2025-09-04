// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem946.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=946 lang=cpp
 *
 * [946] 验证栈序列
 */

// @lc code=start
class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack<int> stk;
        int length = pushed.size();
        if (length != popped.size()) return false;
        for (int i = 0, j = 0; i < length; i++) {
            stk.push(pushed[i]);
            while (!stk.empty() && stk.top() == popped[j]) {
                stk.pop();
                j++;
            }
        }
        return stk.empty();
    }
};
// @lc code=end

