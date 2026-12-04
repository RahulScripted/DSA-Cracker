// You are given a string s of length n consisting of lowercase English letters. Return the smallest index i such that s[i] == s[n - i - 1]. If no such index exists, return -1.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        for (int i = 0; i <= n / 2; ++i) {
            if (s[i] == s[n - i - 1]) return i;
        }
        return -1;
    }
};

int main() {
    Solution solution;
    string s = "abca";
    int index = solution.firstMatchingIndex(s);
    cout << "First matching index: " << index << endl;

    s = "abcde";
    index = solution.firstMatchingIndex(s);
    cout << "First matching index: " << index << endl;
}