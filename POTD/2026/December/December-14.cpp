// Given a 0-indexed m x n binary matrix grid representing the farmland, return the total number of pyramidal and inverse pyramidal plots that can be found in grid.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid[0].size();
        auto count = [&](auto&& rows) {
            vector<int> prv(n + 2), cur(n + 2);
            int ans = 0;
            for (const auto& row : rows) {
                for (int c = 0; c < n; c++) {
                    int above = min(prv[c], min(prv[c + 1], prv[c + 2]));
                    cur[c + 1] = row[c] * (above + 1);
                    ans += row[c] * above;
                }
                swap(prv, cur);
            }
            return ans;
        };
        return count(grid) + count(grid | views::reverse);
    }
};

int main() {
    Solution solution;
    vector<vector<int>> grid = {
        {1, 1, 1},
        {1, 1, 1},
        {1, 1, 1}
    };
    int result = solution.countPyramids(grid);
    cout << "Total number of pyramidal and inverse pyramidal plots: " << result << endl;
}