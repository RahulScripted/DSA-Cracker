// Given an array nums, return the kth largest element in the array.





#include <bits/stdc++.h>
using namespace std;

class Solution {

public:
    int kthLargestElement(vector<int>& nums, int k) {
        // nth Element
        nth_element(nums.begin(), nums.begin() + k - 1, nums.end(), greater<int>());
        return nums[k - 1];

        // Using Queue
        // priority_queue<int, vector<int>, greater<int>> minHeap;
        // for (int num : nums) {
        //     minHeap.push(num);
        //     if (minHeap.size() > k) minHeap.pop();
        // }
        // return minHeap.top();
    }
};

int main() {
    Solution solution;
    vector<int> nums = {3, 2, 1, 5, 6, 4};
    int k = 2;
    cout << "The " << k << "th largest element is: " << solution.kthLargestElement(nums, k) << endl;
}