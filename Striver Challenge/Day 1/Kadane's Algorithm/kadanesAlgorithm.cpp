// Given an integer array nums, find the subarray with the largest sum and return the sum of the elements present in that subarray. A subarray is a contiguous non-empty sequence of elements within an array.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // Brute-force Approach
        // int n = nums.size();
        // int maxi = INT_MIN;
        // for(int i = 0;i < n;i++){
        //     int sum = 0;
        //     for(int j = i;j < n; j++){
        //         sum += nums[j];
        //         maxi = max(maxi, sum);
        //     }
        // }

        // return maxi;


        // Optimal Solution
        int n = nums.size();
        int sum = 0, maxSum = INT_MIN;
        for(int i = 0;i < n;i++){
            sum += nums[i];
            maxSum = max(maxSum, sum);
            if(sum < 0) sum = 0;
        }
        return maxSum;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {2, 3, 5, -2, 7, -4};
    cout << "Maximum sum can be obtained: "<<sol.maxSubArray(nums);
}