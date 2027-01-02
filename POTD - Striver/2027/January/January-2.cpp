// Given an array nums and an integer k. An array is called nice if and only if it contains k odd numbers. Find the number of nice subarrays in the given array nums. A subarray is continuous part of the array.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfOddSubarrays(vector<int>& nums, int k) {
        vector<int> freq(nums.size() + 1, 0);
        freq[0] = 1;
        int oddCount = 0, ans = 0;
        for (int num : nums) {
            oddCount += (num & 1);
            if (oddCount >= k) ans += freq[oddCount - k];
            freq[oddCount]++;
        }
        return ans;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, 2, 3, 4, 5};
    int k = 2;
    int result = solution.numberOfOddSubarrays(nums, k);
    cout << "Number of nice subarrays: " << result << endl;
}