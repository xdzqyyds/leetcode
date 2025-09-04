// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem54.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=54 lang=cpp
 *
 * [54] 螺旋矩阵
 */

// @lc code=start
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        if(matrix.empty()) return {};
        int left = 0, right = matrix[0].size() - 1, top = 0, bottom = matrix.size() - 1;
        vector<int> result;
        while (true) {
            for (int i = left; i <= right; i++) result.push_back(matrix[top][i]);
            if (++top > bottom) break;
            for (int i = top; i <= bottom; i++) result.push_back(matrix[i][right]);
            if (--right < left) break;
            for (int i = right; i >= left; i--) result.push_back(matrix[bottom][i]);
            if (--bottom < top) break;
            for (int i = bottom; i >= top; i--) result.push_back(matrix[i][left]);
            if (++left > right) break;
        }
        return result;
    }
};
// @lc code=end

