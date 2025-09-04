// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem409.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=409 lang=cpp
 *
 * [409] 最长回文串
 */

// @lc code=start
class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> map;
        int length = 0;
        int flag = 0;
        for (char ch:s) {
            map[ch]++;
        }
        for (auto p : map) {
            if (p.second % 2) flag++;
            length = length + p.second;
        }
        return flag ? length - flag + 1 : length;
    }
};
// @lc code=end

