// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem205.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=205 lang=cpp
 *
 * [205] 同构字符串
 */

// @lc code=start
class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> map1;
        unordered_map<char, char> map2;
        int i = 0;
        if (s.length() != t.length()) return false;
        while (i < s.length()) {
            if (map1.count(s[i])) {
                if (map1[s[i]] != t[i]) return false;
                i++;
                continue;
            } else if (map2.count(t[i])) {
                if (map2[t[i]] != s[i]) return false;
                i++;
                continue;
            }
            map1[s[i]] = t[i];
            map2[t[i]] = s[i];
            i++;
        }
        return true;
    }
};
// @lc code=end

