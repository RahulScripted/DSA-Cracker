// Given an alphanumeric string s, return the second largest numerical digit that appears in s, or -1 if it does not exist. An alphanumeric string is a string consisting of lowercase English letters and digits.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int secondHighest(string s) {
        bool seen = false;
        for (char d : "9876543210"sv)
            if (s.contains(d)) {
                if (seen) return d - '0';
                seen = true;
            }
        return -1;
    }
};

int main() {
    Solution solution;
    string s = "abc123";
    int result = solution.secondHighest(s);
    cout << "Second largest numerical digit: " << result << endl;
}