// Given two strings str1 and str2, find the length of their longest common subsequence. A subsequence is a sequence that appears in the same relative order but not necessarily contiguous and a common subsequence of two strings is a subsequence that is common to both strings.






#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int lcs(string str1, string str2) {
        int n = str1.size(), m = str2.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (str1[i - 1] == str2[j - 1]) dp[i][j] = dp[i - 1][j - 1] + 1;
                else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
        return dp[n][m];
    }
};


int main() {
    Solution obj;
    string str1 = "abcde", str2 = "ace";
    cout << "Length of Longest Common Subsequence: " << obj.lcs(str1, str2) << endl;
}