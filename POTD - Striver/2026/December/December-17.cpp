// Given two integer arrays, val and wt, each of size n, which represent the values and weights of n items respectively, and an integer W representing the maximum capacity of a knapsack, determine the maximum value achievable by selecting a subset of the items such that the total weight of the selected items does not exceed the knapsack capacity W. Each item can either be picked in its entirety or not picked at all (0-1 property). The goal is to maximize the sum of the values of the selected items while keeping the total weight within the knapsack's capacity.






#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
        int knapsack01(vector<int>& wt, vector<int>& val, int n, int W) {
            vector<int> dp(W + 1, 0);
            for (int i = 0; i < n; ++i) {
                for (int w = W; w >= wt[i]; --w) dp[w] = max(dp[w], dp[w - wt[i]] + val[i]);
            }
            return dp[W];
        }
};

int main() {
    Solution solution;
    vector<int> val = {60, 100, 120};
    vector<int> wt = {10, 20, 30};
    int W = 50;
    int n = val.size();
    cout << "Maximum value in knapsack: " << solution.knapsack01(wt, val, n, W) << endl; 
}