// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem415.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=415 lang=cpp
 *
 * [415] 字符串相加
 */

// @lc code=start
class Solution {
public:
    string addStrings(string num1, string num2) {
        int i = num1.length() - 1, j = num2.length() - 1, carry = 0, sum = 0;
        string result;
        while (i >= 0 || j >= 0 || carry == 1) {
            int a = (i >= 0) ? num1[i] - '0' : 0;
            int b = (j >= 0) ? num2[j] - '0' : 0;
            sum = a + b + carry;
            if (sum > 9) {
                sum = sum - 10;
                carry = 1;
            } else {
                carry = 0;
            }
            result += sum + '0';
            i--;
            j--;
        }
        reverse(result.begin(), result.end());
        return result;
    }
};
// @lc code=end

