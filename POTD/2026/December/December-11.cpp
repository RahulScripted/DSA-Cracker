// You are given two strings s and t consisting of lowercase English letters. You may choose at most one index in s and replace the character at that index with any lowercase English letter. Return true if it is possible to make s a subsequence of t; otherwise, return false.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int> pre(n + 1, m + 1), suf(n + 1, -1);

        pre[0] = 0;
        for (int j = 0, k = 0; j < m && k < n; j++) {
            if (t[j] == s[k]) pre[++k] = j + 1; 
        }

        suf[n] = m;
        for (int j = m - 1, k = n; j >= 0 && k > 0; j--) {
            if (t[j] == s[k - 1]) suf[--k] = j;
        }

        for (int p = 0; p < n; p++) if (pre[p] < suf[p + 1]) return true;

        return false;
    }
};

int main() {
    Solution solution;
    string s = "abc";
    string t = "ahbgdc";
    bool result = solution.canMakeSubsequence(s, t);
    cout << "Is it possible to make a subsequence? " << (result ? "true" : "false") << endl;
}