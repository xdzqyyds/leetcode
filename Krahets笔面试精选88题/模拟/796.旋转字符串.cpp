// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem796.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=796 lang=cpp
 *
 * [796] 旋转字符串
 */

// @lc code=start
class Solution {
public:
    bool rotateString(string s, string goal) {
        return s.length() != goal.length() ? false : ((s + s).find(goal) != string::npos ? true : false);
    }
};
// @lc code=end

