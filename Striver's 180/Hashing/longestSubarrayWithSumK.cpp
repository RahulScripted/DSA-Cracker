// Given an array nums of size n and an integer k, find the length of the longest sub-array that sums to k. If no such sub-array exists, return 0.






#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        unordered_map<int, int> mp;
        int res = 0;
        int prefSum = 0;

        for (int i = 0; i < arr.size(); ++i) {
            prefSum += arr[i];
            if (prefSum == k) res = i + 1;
            else if (mp.find(prefSum - k) != mp.end())  res = max(res, i - mp[prefSum - k]);
            if (mp.find(prefSum) == mp.end()) mp[prefSum] = i;
        }

        return res;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, -1, 5, -2, 3};
    int k = 3;
    int result = solution.longestSubarray(nums, k);
    cout << "Length of the longest sub-array with sum " << k << ": " << result << endl;
}