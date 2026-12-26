// Given two strings s and t. Find the smallest window substring of s that includes all characters in t (including duplicates) , in the window. Return the empty string "" if no such substring exists.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.size() < t.size()) return "";

        // Frequency map for ASCII characters needed from t
        vector<int> need(128, 0);
        for (char c : t)  need[c]++;

        int required = t.size();
        int left = 0;
        int minLen = INT_MAX;
        int startIdx = 0;

        for (int right = 0; right < s.size(); right++) {
            if (need[s[right]] > 0) required--;
            need[s[right]]--;

            // Once all characters from t are covered, shrink from the left
            while (required == 0) {
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    startIdx = left;
                }

                // Restore s[left] as it leaves the window
                need[s[left]]++;
                if (need[s[left]] > 0) required++;
                left++;
            }
        }

        return minLen == INT_MAX ? "" : s.substr(startIdx, minLen);
    }
};

int main() {
    Solution sol;
    string s = "ADOBECODEBANC";
    string t = "ABC";
    string result = sol.minWindow(s, t);
    
    cout << "Minimum Window Substring: " << result << endl;
    return 0;
}