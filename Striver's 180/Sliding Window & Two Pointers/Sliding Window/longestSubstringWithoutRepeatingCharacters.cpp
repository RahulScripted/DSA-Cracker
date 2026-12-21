// Given a string, S. Find the length of the longest substring without repeating characters.





#include <bits/stdc++.h>
using namespace std;

class Solution{
  public:
    int longestNonRepeatingSubstring(string& s){
        vector<int> lastIndex(26, -1);
        int left = 0, best = 0;
        for (int right = 0; right < s.size(); right++) {
            int idx = s[right] - 'a';
            if (lastIndex[idx] >= left)
                left = lastIndex[idx] + 1;
            lastIndex[idx] = right;
            best = max(best, right - left + 1);
        }
        return best;
    }
}; 

int main() {
    Solution sol;
    string S = "abcddabac";
    cout << "Length of longest substring without repeating characters: " << sol.longestNonRepeatingSubstring(S) << endl;
}