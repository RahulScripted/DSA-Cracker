// Given an integer array nums of size n, return the majority element of the array. The majority element of an array is an element that appears more than n/2 times in the array. The array is guaranteed to have a majority element.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // Optimal one
        // int count = 0, candidate = 0;
        // for (int num : nums) {
        //     if (count == 0) candidate = num;
        //     if (num == candidate) count++;
        //     else count--;
        // }
        
        // return candidate;

        // Unordered Map
        unordered_map<int, int> mp;
        for(int num : nums) mp[num]++;

        int high = 0, highFreq = 0;
        for(auto num : mp) {
            if(num.second > highFreq) {
                highFreq = num.second;
                high = num.first;
            }
        }
        return high;

        // Sorting Order
        // int n = nums.size();
        // sort(nums.begin(), nums.end());
        // return nums[n / 2]; 
    }
};

int main() {
    Solution sol;
    vector<int> nums = {3, 2, 3};
    cout << "Majority Element: " << sol.majorityElement(nums) << endl;
}