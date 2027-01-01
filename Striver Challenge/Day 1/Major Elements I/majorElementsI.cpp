// Given an integer array nums of size n, return the majority element of the array. The majority element of an array is an element that appears more than n/2 times in the array. The array is guaranteed to have a majority element.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // Brute-force sort
        // int n = nums.size();
        // sort(nums.begin(), nums.end());
        // return nums[n  / 2];

        // Using Unordered Map
        // int n = nums.size();
        // unordered_map<int, int> mp;
        // for(int num : nums) {
        //     mp[num]++;
        //     if(mp[num] > n / 2) return num;
        // }

        // Optimal one
        int n = nums.size();
        int num = nums[0], counter = 0;
        for(int i = 0;i < n;i++){
            if(counter == 0) num = nums[i];
            if(nums[i] == num) counter++;
            else counter--;
        }
        return num;
    }
};

int main(){
    Solution sol;
    vector<int>nums = {7, 0, 0, 1, 7, 7, 2, 7, 7};
    cout << "Majority Element : "<<sol.majorityElement(nums);
}