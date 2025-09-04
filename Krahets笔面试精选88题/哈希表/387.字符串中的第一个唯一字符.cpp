// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem387.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=387 lang=cpp
 *
 * [387] 字符串中的第一个唯一字符
 */

// @lc code=start
class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char, int> map;
        int index = 0;
        for (char ch : s) {
            map[ch]++;
        }
        for (char ch : s) {
            if (map[ch] == 1) {
                return index;
            }
            index++;
        }
        return -1;
    }
};
// @lc code=end

