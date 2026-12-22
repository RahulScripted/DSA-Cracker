// You are given a string s consisting of lowercase English letters, and an integer k. Your task is to delete some (possibly none) of the characters in the string so that the number of distinct characters in the resulting string is at most k. Return the minimum number of deletions required to achieve this.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char ch : s) freq[ch - 'a']++;

        vector<int> f;
        for (int x : freq) {
            if (x > 0) f.push_back(x);
        }

        sort(f.begin(), f.end());

        int remove = max(0, (int)f.size() - k);
        int ans = 0;
        for (int i = 0; i < remove; i++) ans += f[i];

        return ans;
    }
};

int main() {
    Solution sol;
    string s = "abcabc";
    int k = 2;
    cout << "Minimum deletions required: " << sol.minDeletion(s, k) << endl; 
}