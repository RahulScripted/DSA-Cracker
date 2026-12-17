// You are given an integer array nums. A subarray is arithmetic if the difference between consecutive elements in the subarray is constant. You can replace at most one element in nums with any integer. Then, you select an arithmetic subarray from nums. Return an integer denoting the maximum length of the arithmetic subarray you can select.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> L(n), R(n);
        L[0] = 1;
        L[1] = 2;
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2])
                L[i] = L[i - 1] + 1;
            else
                L[i] = 2;
        }
        R[n - 1] = 1;
        R[n - 2] = 2;
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) R[i] = R[i + 1] + 1;
            else R[i] = 2;
        }
        
        int ans = 0;
        for (int i = 0; i < n; i++) ans = max(ans, L[i]);
        for (int i = 0; i < n - 1; i++) ans = max(ans, L[i] + 1);
        for (int i = 1; i < n; i++) ans = max(ans, R[i] + 1);
        for (int i = 1; i < n - 1; i++) {
            if ((nums[i + 1] - nums[i - 1]) % 2 != 0) continue;
            int d = (nums[i + 1] - nums[i - 1]) / 2;
            int left = 1;
            if (L[i - 1] >= 2 && nums[i - 1] - nums[i - 2] == d)
                left = L[i - 1];
            int right = 1;
            if (R[i + 1] >= 2 && nums[i + 2] - nums[i + 1] == d)
                right = R[i + 1];
            ans = max(ans, left + 1 + right);
        }
        return ans;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, 3, 5, 7, 9};
    cout << "Maximum length of arithmetic subarray: " << solution.longestArithmetic(nums) << endl; 
}