// Provided with a goal integer target and an array of unique integers nums, provide a list of all possible combinations of nums in which the selected numbers add up to the target. The combinations can be returned in any order. A number may be selected from nums an infinite number of times. There are two distinct combinations if the frequency of at least one of the selected numbers differs. The test cases are created so that, for the given input, there are fewer than 150 possible combinations that add up to the target. If there is no possible combination, then return an empty vector.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> current;
        backtrack(candidates, target, 0, 0, current, result);
        return result;
    }
    
private:
    void backtrack(vector<int>& candidates, int target, int start,
                   int sum, vector<int>& current, vector<vector<int>>& result) {
        if (sum == target) {
            result.push_back(current);
            return;
        }
        if (sum > target) return;

        for (int i = start; i < candidates.size(); i++) {
            current.push_back(candidates[i]);
            backtrack(candidates, target, i, sum + candidates[i], current, result);
            current.pop_back();
        }
    }
};

int main() {
    Solution solution;
    vector<int> candidates = {2, 3, 6, 7};
    int target = 7;
    vector<vector<int>> combinations = solution.combinationSum(candidates, target);

    cout << "Combinations that sum to " << target << ":\n";
    for (const auto& combination : combinations) {
        cout << "[";
        for (size_t i = 0; i < combination.size(); i++) {
            cout << combination[i];
            if (i < combination.size() - 1) cout << ", ";
        }
        cout << "]\n";
    }
}