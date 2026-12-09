// You are given two strings s and sub. You are also given a 2D character array mappings where mappings[i] = [oldi, newi] indicates that you may perform the following operation any number of times: Replace a character oldi of sub with newi. Each character in sub cannot be replaced more than once. Return true if it is possible to make sub a substring of s by replacing zero or more characters according to mappings. Otherwise, return false.







#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool can_map[128][128] = {};
        for (int c = 0; c < 128; ++c) can_map[c][c] = true;
        for (const auto& m : mappings) can_map[static_cast<unsigned char>(m[0])][static_cast<unsigned char>(m[1])] = true;

        int n = s.size(), m = sub.size();
        for (int i = 0; i <= n - m; ++i) {
            int j = 0;
            while (j < m && can_map[static_cast<unsigned char>(sub[j])][static_cast<unsigned char>(s[i + j])]) ++j;
            if (j == m) return true;
        }
        return false;
    }
};

int main() {
    Solution solution;
    string s = "abcde";
    string sub = "axc";
    vector<vector<char>> mappings = {{'x', 'b'}, {'c', 'd'}};
    bool result = solution.matchReplacement(s, sub, mappings);
    cout << "Is it possible to make sub a substring? " << (result ? "true" : "false") << endl;
}