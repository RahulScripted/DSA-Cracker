// Given an integer n, there is a staircase with n steps, starting from the 0th step. Determine the number of unique ways to reach the nth step, given that each move can be either 1 or 2 steps at a time.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int climbStairs(int n) {
        int prev = 1, cur = 1;
        for (int i = 2; i <= n; ++i) {
            int next = prev + cur;
            prev = cur;
            cur = next;
        }
        return cur;
    }
};

int main() {
    Solution sol;
    int n = 5;
    cout << "Number of unique ways to reach step " << n << ": " << sol.climbStairs(n) << endl;
}