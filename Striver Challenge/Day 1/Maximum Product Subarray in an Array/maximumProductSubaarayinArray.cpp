// Given an integer array nums. Find the subarray with the largest product, and return the product of the elements present in that subarray. A subarray is a contiguous non-empty sequence of elements within an array.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        // Brute-foce Approach
        // int n = nums.size();
        // int maxi = INT_MIN;
        // for(int i = 0;i < n;i++){
        //     for(int j = i;j < n;j++){
        //         int prod = 1;
        //         for(int k = i;k <= j;k++) prod *= nums[k];
        //         maxi = max(maxi, prod);
        //     }
        // }

        // return maxi;

        // Optimal Solution
        int n = nums.size();
        int maxi = nums[0], mini = nums[0], ans = nums[0];
        for(int i = 1;i < n;i++){
            if(nums[i] < 0) swap(maxi, mini);
            maxi = max(nums[i], maxi * nums[i]);
            mini = min(nums[i], mini * nums[i]);
            ans = max(maxi, ans);
        }

        return ans;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {4, 5, 3, 7, 1, 2};
    cout << "Maximum product: "<<sol.maxProduct(nums);
}