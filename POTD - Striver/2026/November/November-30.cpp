// Given a grid of size N x M (N is the number of rows and M is the number of columns in the grid) consisting of '0's (Water) and 1's(Land). Find the number of islands. An island is surrounded by water and is formed by connecting adjacent lands horizontally or vertically or diagonally i.e., in all 8 directions.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int noLand = 0, rows = grid.size(), cols = grid[0].size();
        for(int row = 0;row < rows;row++){
            for(int col = 0;col < cols;col++){
                if(grid[row][col] == '1'){
                    noLand++;
                    findComponents(grid, row, col, rows, cols);
                }
            }
        }
        return noLand;
    }

    void findComponents(vector<vector<char>>& grid, int row, int col, int rows, int cols){
        queue<pair<int, int>>q;
        q.push({row, col});
        grid[row][col] = '0';
        static int rowDirection[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
        static int colDirections[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

        while(!q.empty()) {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for(int i = 0; i < 8; i++) {
                int newRow = r + rowDirection[i];
                int newCol = c + colDirections[i];

                if(newRow >= 0 && newRow < rows &&
                newCol >= 0 && newCol < cols &&
                grid[newRow][newCol] == '1') {

                    q.push({newRow, newCol});
                    grid[newRow][newCol] = '0';
                }
            }
        }
    }
};   

int main() {
    vector<vector<char>> grid = {
        {'1', '1', '0', '0', '0'},
        {'1', '1', '0', '0', '0'},
        {'0', '0', '1', '0', '0'},
        {'0', '0', '0', '1', '1'}
    };
    Solution solution;
    int numberOfIslands = solution.numIslands(grid);
    cout << "Number of islands: " << numberOfIslands << endl;
}