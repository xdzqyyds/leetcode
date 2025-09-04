// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem15.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=15 lang=cpp
 *
 * [15] 三数之和
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(),nums.end());
        int sum;
        int length = nums.size();

        for (int i = 0; i < length - 2; i++) {
            if (nums[i] > 0) break;
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int left = i + 1;
            int right = length - 1;
            while (left < right) {
                sum = nums[i] + nums[left] + nums[right];
                if (sum < 0) {left ++;} 
                else if (sum > 0) {right --;} 
                else {
                    vector<int> frame;
                    frame.push_back(nums[i]);
                    frame.push_back(nums[left]);
                    frame.push_back(nums[right]);
                    res.push_back(frame);
                    while (left < right && nums[left] == nums[left + 1]) left++;
                    while (left < right && nums[right] == nums[right - 1]) right--;
                    left ++;
                    right --;
                }
            }
        }
        return res;
    }
};
// @lc code=end

