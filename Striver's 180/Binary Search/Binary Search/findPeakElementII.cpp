// Given a 0-indexed n x m matrix mat where no two adjacent cells are equal, find any peak element mat[i][j] and return the array [i, j]. A peak element in a 2D grid is an element that is strictly greater than all of its adjacent neighbours to the left, right, top, and bottom. Assume that the entire matrix is surrounded by an outer perimeter with the value -1 in each cell.







#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n = mat.size(), m = mat[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if ((i == 0 || mat[i-1][j] < mat[i][j]) &&
                    (i == n-1 || mat[i+1][j] < mat[i][j]) &&
                    (j == 0 || mat[i][j-1] < mat[i][j]) &&
                    (j == m-1 || mat[i][j+1] < mat[i][j]))
                    return {i, j};
            }
        }
        return {};
    }
};

int main() {
    Solution obj;
    vector<vector<int>> mat = {{1, 4}, {3, 2}};
    vector<int> peak = obj.findPeakGrid(mat);
    cout << "Peak Element found at: [" << peak[0] << ", " << peak[1] << "]" << endl;
}