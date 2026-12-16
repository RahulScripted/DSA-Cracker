// You are given an integer array nums. You are allowed to replace at most one element in the array with any other integer value of your choice. Return the length of the longest non-decreasing subarray that can be obtained after performing at most one replacement. An array is said to be non-decreasing if each element is greater than or equal to its previous one (if it exists).






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1), right(n, 1);
        for (int i = 1; i < n; i++) {
            if (nums[i - 1] <= nums[i]) left[i] = left[i - 1] + 1;
        }

        for (int i = n - 2; i >= 0; i--){
            if (nums[i] <= nums[i + 1]) right[i] = right[i + 1] + 1;
        }

        int ans = min(ranges::max(left) + 1, n);
        for (int i = 1; i < n - 1; i++) {
            if (nums[i - 1] <= nums[i + 1]) ans = max(ans, left[i - 1] + 1 + right[i + 1]);
        }

        return ans;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, 3, 2, 1, 5};
    int result = solution.longestSubarray(nums);
    cout << "Length of the longest non-decreasing subarray: " << result << endl;
}