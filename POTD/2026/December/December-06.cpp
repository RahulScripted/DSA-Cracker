// You are given a 0-indexed 2D integer array pairs where pairs[i] = [starti, endi]. An arrangement of pairs is valid if for every index i where 1 <= i < pairs.length, we have endi-1 == starti. Return any valid arrangement of pairs.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> into;
        unordered_map<int, int> exits;
        for (auto& p : pairs) {
            into[p[1]].push_back(p[0]);
            ++exits[p[0]];
        }

        int last = pairs[0][1];
        for (auto& [b, starts] : into)
            if ((int)starts.size() > exits[b]) { 
                last = b;
                break;
            }

        vector<vector<int>> ans;
        vector<int> stack = {last};
        while (!stack.empty()) {
            auto& starts = into[stack.back()];
            if (!starts.empty()) {
                stack.push_back(starts.back());
                starts.pop_back();
            } else {
                int a = stack.back();
                stack.pop_back();
                if (!stack.empty()) ans.push_back({a, stack.back()});
            }
        }

        return ans;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> pairs = {{5, 1}, {4, 5}, {11, 9}, {9, 4}};
    vector<vector<int>> result = solution.validArrangement(pairs);

    cout << "Valid arrangement of pairs:" << endl;
    for (const auto& pair : result) {
        cout << "[" << pair[0] << ", " << pair[1] << "]" << endl;
    }
}