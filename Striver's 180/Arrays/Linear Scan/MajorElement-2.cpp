// Given an integer array nums of size n. Return all elements which appear more than n/3 times in the array. The output can be returned in any order.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        // Optimal One
        int n = nums.size();
        if (n == 0) return {};

        int candidate1 = INT_MIN, candidate2 = INT_MIN;
        int count1 = 0, count2 = 0;
        for (int num : nums) {
            if (num == candidate1) count1++;
            else if (num == candidate2) count2++;
            else if (count1 == 0) {
                candidate1 = num;
                count1 = 1;
            } else if (count2 == 0) {
                candidate2 = num;
                count2 = 1;
            } else {
                count1--;
                count2--;
            }
        }

        count1 = 0;
        count2 = 0;
        for (int num : nums) {
            if (num == candidate1) count1++;
            else if (num == candidate2) count2++;
        }

        vector<int> result;
        int threshold = n / 3;
        if (count1 > threshold) result.push_back(candidate1);
        if (count2 > threshold) result.push_back(candidate2);

        return result;

        // Brute Force
        // unordered_map<int, int> counts;
        // vector<int> result;
        // int threshold = nums.size() / 3;

        // for (int num : nums) {
        //     counts[num]++;
        //     if (counts[num] > threshold) result.push_back(num);
        // }
        // return result;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {3, 2, 3};
    vector<int> result = sol.majorityElementTwo(nums);
    cout << "Majority elements are : ";
    for (int num : result) cout << num << " ";
}