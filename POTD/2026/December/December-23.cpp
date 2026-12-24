// The appeal of a string is the number of distinct characters found in the string. Given a string s, return the total appeal of all of its substrings. A substring is a contiguous sequence of characters within a string.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        int last[26] = {};
        long long cur = 0;
        long long ans = 0;
        for (int i = 0; i < s.size(); i++) {
            int c = s[i] - 'a';
            cur += i + 1 - last[c];
            ans += cur;
            last[c] = i + 1;
        }
        return ans;
    }
};

int main() {
    Solution solution;
    string s = "abbca";
    long long result = solution.appealSum(s);
    cout << "Total appeal of all substrings: " << result << endl;
    return 0;
}