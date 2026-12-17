// Give an array coins of n integers representing coin denominations. Your task is to find the number of distinct combinations that sum up to a specified amount of money. If it's impossible to achieve the exact amount with any combination of coins, return 0. Single coin can be used any number of times.





#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
   int count(vector<int>& coins, int N, int amount) {
        const int MOD = 1e9 + 7;

        vector<long long> dp(amount + 1, 0);
        dp[0] = 1;

        for (int i = 0; i < N; i++) {
            int coin = coins[i];
            for (int current = coin; current <= amount; current++) dp[current] = (dp[current] + dp[current - coin]) % MOD;
        }

        return dp[amount];
    }
};   

int main() {
    int n, amount;
    cin >> n >> amount;
    vector<int> coins(n);
    for (int i = 0; i < n; i++) cin >> coins[i];

    Solution solution;
    int result = solution.count(coins, n, amount);
    cout << "Coins required: " << result << endl;
}