// Given a string s and an array of strings words, determine whether s is a prefix string of words. A string s is a prefix string of words if s can be made by concatenating the first k strings in words for some positive k no larger than words.length. Return true if s is a prefix string of words, or false otherwise.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrefixString(const string& s, const vector<string>& words) {
        size_t i = 0;
        for (const string& word : words) {
            if (word.size() > s.size() - i) return false;
            for (char ch : word) {
                if (s[i] != ch) return false;
                ++i;
            }

            if (i == s.size()) return true;
        }
        return false;
    }
};

int main() {
    Solution solution;
    string s = "iloveleetcode";
    vector<string> words = {"i", "love", "leetcode", "apples"};
    bool result = solution.isPrefixString(s, words);
    cout << s << " is a prefix string of words: " << (result ? "true" : "false") << endl; 
}