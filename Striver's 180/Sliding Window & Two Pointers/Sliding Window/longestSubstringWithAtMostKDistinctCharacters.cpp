// Given a string s and an integer k.Find the length of the longest substring with at most k distinct characters.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int kDistinctChar(string& s, int k) {
        if (k == 0 || s.empty()) return 0;

        unordered_map<char, int> freq;
        int left = 0, maxLen = 0;
        for (int right = 0; right < (int)s.size(); ++right) {
            freq[s[right]]++;

            while ((int)freq.size() > k) {
                freq[s[left]]--;
                if (freq[s[left]] == 0) freq.erase(s[left]);
                left++;
            }

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};

int main() {
    Solution solution;
    string s;
    int k;

    cout << "Enter the string: ";
    cin >> s;
    cout << "Enter the value of k: ";
    cin >> k;

    int result = solution.kDistinctChar(s, k);
    cout << "Length of the longest substring with at most " << k << " distinct characters: " << result << endl;

    return 0;
}