// Given an integer array nums, sorted in ascending order (may contain duplicate values) and a target value k. Now the array is rotated at some pivot point unknown to you. Return True if k is present and otherwise, return False.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool searchInARotatedSortedArrayII(vector<int>& nums, int k) {
        int left = 0, right = nums.size() - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] == k) return true;

            if (nums[mid] == nums[left] && nums[mid] == nums[right]) {
                left++;
                right--;
            }
            else if (nums[left] <= nums[mid]) {
                if (nums[left] <= k && k < nums[mid]) right = mid - 1;
                else left = mid + 1;
            }
            else {
                if (nums[mid] < k && k <= nums[right]) left = mid + 1;
                else right = mid - 1;
            }
        }
        return false;
    }
};   

int main() {
    Solution solution;
    vector<int> nums = {2, 5, 6, 0, 0, 1, 2};
    int k = 0;
    bool result = solution.searchInARotatedSortedArrayII(nums, k);
    cout << (result ? "True" : "False") << endl; 
}