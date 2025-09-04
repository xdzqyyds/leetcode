// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem295.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode.cn id=295 lang=cpp
 *
 * [295] 数据流的中位数
 */

// @lc code=start
class MedianFinder {
private:
    priority_queue<int, vector<int>, greater<int>> A;
    priority_queue<int, vector<int>, less<int>> B;
    int N = 0;
public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if (N%2 == 0){
            B.push(num);
            A.push(B.top());
            B.pop();
        } else {
            A.push(num);
            B.push(A.top());
            A.pop();
        }
        N++;
    }
    
    double findMedian() {
        if (N%2 == 0) {
            return (float)((A.top() + B.top())/2.0);
        } else return (float)(A.top());
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */
// @lc code=end

