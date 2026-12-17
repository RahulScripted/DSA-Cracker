// Given two integers m and n, representing the number of rows and columns of a 2d array named matrix. Return the number of unique ways to go from the top-left cell (matrix[0][0]) to the bottom-right cell (matrix[m-1][n-1]).Movement is allowed only in two directions from a cell: right and bottom.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int uniquePaths(int m, int n) {
        long long result = 1;
        int k = min(m - 1, n - 1);
        for (int i = 1; i <= k; i++) {
            result = result * (m + n - 2 - k + i) / i;
        }
        return (int)result;
    }
};   

int main() {
    Solution solution;
    int m = 3, n = 7;
    int result = solution.uniquePaths(m, n);
    cout << "Number of unique paths from top-left to bottom-right: " << result << endl;
}