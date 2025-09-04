// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem20.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=20 lang=cpp
 *
 * [20] 有效的括号
 */

// @lc code=start
class Solution {
public:
    bool isValid(string s) {
        stack<char> stk;
        /*注意''表示符号，""表示字符串 */
        unordered_map<char,char> map = {
            {'}' , '{'},
            {']' , '['},
            {')' , '('}
        };
        for (char ch: s) {
            if (ch =='(' || ch == '[' || ch == '{') {
                stk.push(ch);
            } else {
                if (stk.empty() || map[ch] != stk.top()){
                    return false;
                } else {
                    stk.pop();
                }
            }
        }
        if (!stk.empty()) return false;
        return true;
    }
};
// @lc code=end

