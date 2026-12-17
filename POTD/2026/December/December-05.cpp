// You are given a string s consisting of lowercase English letters. You must repeatedly perform the following operation while the string s has at least two consecutive characters: 

//     1 - Remove the leftmost pair of adjacent characters in the string that are consecutive in the alphabet, in either order (e.g., 'a' and 'b', or 'b' and 'a').
//     2 - Shift the remaining characters to the left to fill the gap.

// Return the resulting string after no more operations can be performed.







#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    static bool areConsecutive(char a, char b) {
        int diff = a - b;
        if (diff < 0) diff = -diff;
        return diff == 1 || diff == 25;
    }

public:
    string resultingString(string s) {
        string st;
        st.reserve(s.size());
        for (char c : s) {
            if (!st.empty() && areConsecutive(st.back(), c)) st.pop_back();
            else st.push_back(c);
        }
        return st;
    }
};

int main() {
    Solution solution;
    string s = "abccba";
    cout << "After operations: " << solution.resultingString(s) << endl;
}