// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem876.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=876 lang=cpp
 *
 * [876] 链表的中间结点
 */

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        ListNode *quick = head, *slow = head;
        while (quick != NULL && quick->next != NULL) {
            quick = quick->next->next;
            slow = slow->next;
        }
        return slow;
    }
};
// @lc code=end

