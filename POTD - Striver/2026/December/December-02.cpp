// Given a grid of n x m dimension grid of characters board and a string word.The word can be created by assembling the letters of successively surrounding cells, whether they are next to each other vertically or horizontally. It is forbidden to use the same letter cell more than once. Return true if the word exists in the grid otherwise false.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size(), m = board[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (backtrack(board, word, 0, i, j, n, m)) return true;
            }
        }
        return false;
    }

private:
    bool backtrack(vector<vector<char>>& board, string& word, int idx, int r, int c, int n, int m) {
        if (idx == word.size()) return true;

        if (r < 0 || r >= n || c < 0 || c >= m || board[r][c] != word[idx])
            return false;

        char tmp = board[r][c];
        board[r][c] = '#';

        bool found = backtrack(board, word, idx + 1, r + 1, c, n, m)
                  || backtrack(board, word, idx + 1, r - 1, c, n, m)
                  || backtrack(board, word, idx + 1, r, c + 1, n, m)
                  || backtrack(board, word, idx + 1, r, c - 1, n, m);

        board[r][c] = tmp;
        return found;
    }
};   

int main() {
    Solution solution;
    vector<vector<char>> board = {
        {'A', 'B', 'C', 'E'},
        {'S', 'F', 'C', 'S'},
        {'A', 'D', 'E', 'E'}
    };
    string word = "ABCCED";
    bool result = solution.exist(board, word);
    cout << "Word " << word << " exists: " << (result ? " True" : " False") << endl; 
}