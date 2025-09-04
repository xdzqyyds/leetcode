// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem239.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=239 lang=cpp
 *
 * [239] 滑动窗口最大值
 */

// @lc code=start
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int length = nums.size();
        if (length == 0 || k ==0) return {};
        deque<int> deque;
        vector<int> res;
        for (int j = 0, i = 1 - k; j < length; i++, j++) {
            if (i > 0 && deque.front() == nums[i - 1]) deque.pop_front();
            while (!deque.empty() && deque.back() < nums[j]) {
                deque.pop_back();
            }
            deque.push_back(nums[j]);

        if (i >= 0) {res.push_back(deque.front());}
        }
        return res;
    }

};
// @lc code=end

