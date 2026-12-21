// Given n, m denoting the row and column of the 2D matrix, and an array A of size k denoting the number of operations. Matrix elements are 0 if there is water or 1 if there is land. Originally, the 2D matrix is all 0 which means there is no land in the matrix. The array has k operator(s) and each operator has two integers A[i][0], A[i][1] means that you can change the cell matrix[A[i][0]][A[i][1]] from sea to island. Return how many islands are there in the matrix after each operation. The directions to check for the island are up, down, right, left. The answer array will be of size k.







#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> numOfIslands(int n, int m, vector<vector<int>> &A) {
        vector<int> parent(n * m);
        iota(parent.begin(), parent.end(), 0);
        vector<bool> isLand(n * m, false);
        int count = 0;
        vector<int> result;
        int dr[] = {-1, 1, 0, 0}, dc[] = {0, 0, -1, 1};

        auto find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };

        for (auto& pos : A) {
            int r = pos[0], c = pos[1];
            int id = r * m + c;
            if (isLand[id]) { result.push_back(count); continue; }
            isLand[id] = true;
            count++;
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr < 0 || nr >= n || nc < 0 || nc >= m) continue;
                int nid = nr * m + nc;
                if (!isLand[nid]) continue;
                int root1 = find(id), root2 = find(nid);
                if (root1 != root2) {
                    parent[root1] = root2;
                    count--;
                }
            }
            result.push_back(count);
        }
        return result;
    }
};   

int main() {
    Solution sol;
    int n = 4, m = 5;
    vector<vector<int>> A = {{1, 1}, {0, 1}, {3, 2}, {2, 2}, {1, 2}};
    vector<int> result = sol.numOfIslands(n, m, A);
    cout << "Number of islands after each operation: ";
    for (int x : result) cout << x << " ";
}