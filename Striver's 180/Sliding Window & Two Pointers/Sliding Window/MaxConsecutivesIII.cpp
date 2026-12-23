// Given a binary array nums and an integer k, flip at most k 0's. Return the maximum number of consecutive 1's after performing the flipping operation.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        for (int right = 0; right < nums.size(); right++) {
            if (nums[right] == 0) k--;
            if (k < 0) {
                if (nums[left] == 0) k++;
                left++;
            }
        }
        return nums.size() - left;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, 1, 0, 0, 1, 1, 1, 0, 1};
    int k = 2;
    int result = solution.longestOnes(nums, k);
    cout << "Maximum number of consecutive 1's after flipping at most " << k << " 0's: " << result << endl;
}