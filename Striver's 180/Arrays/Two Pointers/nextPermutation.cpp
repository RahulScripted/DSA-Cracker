// A permutation of an array of integers is an arrangement of its members into a sequence or linear order. The next permutation of an array of integers is the next lexicographically greater permutation of its integers. More formally, if all the permutations of the array are sorted in lexicographical order, then the next permutation of that array is the permutation that follows it in the sorted order. If such arrangement is not possible (i.e., the array is the last permutation), then rearrange it to the lowest possible order (i.e., sorted in ascending order).







#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size(), i = n - 2;
        while (i >= 0 && nums[i] >= nums[i + 1]) --i;

        if (i >= 0) {
            int j = n - 1;
            while (nums[j] <= nums[i]) --j;
            swap(nums[i], nums[j]);
        }

        reverse(nums.begin() + i + 1, nums.end());

        // In one Line
        // next_permutation(nums.begin(), nums.end());
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, 2, 3};
    solution.nextPermutation(nums);
    cout << "The next permutation is: ";
    for (int num : nums) cout << num << " ";
}