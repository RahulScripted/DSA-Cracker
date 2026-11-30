// Given an array of integers nums and an integer target. Return the indices(0 - indexed) of two elements in nums such that they add up to target. Each input will have exactly one solution, and the same element cannot be used twice. Return the answer in any order.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Optimal Approach
        int n = nums.size();
        unordered_map <int, int> mp;
        for(int i = 0; i < n; i++){
            int complement = target - nums[i];
            if(mp.find(complement) != mp.end()) return {mp[complement], i};
            mp[nums[i]] = i;
        }
        return {-1, -1};

        // Brute-force Approach
        // int n = nums.size();
        // for(int i = 0;i < n;i++){
        //     for(int j = (i + 1); j < n;j++){
        //         if(nums[i] + nums[j] == target) return {i, j};
        //     }
        // }
        // return {-1, -1};
    }
};

int main() {
    Solution sol;
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> result = sol.twoSum(nums, target);
    cout << "Indices of the two elements that add up to target: ";
    for (int index : result) cout << index << " ";
}