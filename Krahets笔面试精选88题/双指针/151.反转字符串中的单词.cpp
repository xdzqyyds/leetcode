// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem151.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=151 lang=cpp
 *
 * [151] 反转字符串中的单词
 */

// @lc code=start
class Solution {
public:
    string reverseWords(string s) {
        const char *front, *back;
        front = back = s.c_str() + s.length();
        string result;
        while (back > s.c_str()) {
            while (back > s.c_str() && *(back - 1) == ' ') {
                back--;
            }
            if (back == s.c_str()) break;
            front = back;
            while (front > s.c_str() && *(front - 1) != ' ') {
                front--;
            }
            if (!result.empty()) {
                result += ' ';
            }
            result.append(front, back);  // [front, back)
            back = front;
        }
        return result;
    }
};
// @lc code=end

