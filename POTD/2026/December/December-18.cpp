// You are given two integer arrays, nums and cost, of the same size, and an integer k. You can divide nums into subarrays. The cost of the ith subarray consisting of elements nums[l..r] is: (nums[0] + nums[1] + ... + nums[r] + k * i) * (cost[l] + cost[l + 1] + ... + cost[r]). Return the minimum total cost possible from any valid division.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> P(n + 1), C(n + 1);

        for (int i = 0; i < n; ++i) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int l = 0; l < n; ++l) {
            long long base = dp[l] + k * (C[n] - C[l]);
            for (int r = l + 1; r <= n; ++r) {
                long long candidate = base + P[r] * (C[r] - C[l]);
                dp[r] = min(dp[r], candidate);
            }
        }

        return dp[n];
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, 2, 3};
    vector<int> cost = {4, 5, 6};
    int k = 2;
    long long result = solution.minimumCost(nums, cost, k);
    cout << "Minimum total cost: " << result << endl;
}