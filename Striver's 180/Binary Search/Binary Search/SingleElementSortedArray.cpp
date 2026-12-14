// Given an array nums sorted in non-decreasing order. Every number in the array except one appears twice. Find the single number in the array.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int> &nums) {
        int ans = 0;
        for (int num : nums) ans ^= num;
        return ans;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, 1, 2, 3, 3, 4, 4, 8, 8};
    int result = solution.singleNonDuplicate(nums);
    cout << "The single number in the array is: " << result << endl;
}