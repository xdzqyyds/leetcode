// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem242.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=242 lang=cpp
 *
 * [242] 有效的字母异位词
 */

// @lc code=start
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        unordered_map<char, int> map;
        for (char ch : s) {
            map[ch]++;
        }
        for (char ch : t) {
            if (!map.count(ch)) return false;
            map[ch]--;
            if (map[ch] == 0) {
                map.erase(ch);
            }
        }
        return map.empty();
    }
};
// @lc code=end

