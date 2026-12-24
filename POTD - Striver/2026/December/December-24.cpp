// Given an integer array nums. Return all triplets such that:
//     1 - i != j, i != k, and j != k
//     2 - nums[i] + nums[j] + nums[k] == 0.
// Notice that the solution set must not contain duplicate triplets. One element can be a part of multiple triplets. The output and the triplets can be returned in any order.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> answer;
        int n = static_cast<int>(nums.size());
        if (n < 3) return answer;

        sort(nums.begin(), nums.end());

        for (int i = 0; i < n - 2; i++) {
            if (nums[i] > 0) break;
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            int lo = i + 1;
            int hi = n - 1;
            while (lo < hi) {
                long long sum = static_cast<long long>(nums[i]) + nums[lo] + nums[hi];

                if (sum == 0) {
                    answer.push_back({nums[i], nums[lo], nums[hi]});
                    lo++;
                    hi--;

                    while (lo < hi && nums[lo] == nums[lo - 1]) lo++;
                    while (lo < hi && nums[hi] == nums[hi + 1]) hi--;
                } else if (sum < 0) lo++;
                else hi--;
            }
        }

        return answer;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> result = solution.threeSum(nums);

    for (const auto& triplet : result) {
        cout << "[";
        for (size_t i = 0; i < triplet.size(); ++i) {
            cout << triplet[i];
            if (i < triplet.size() - 1) cout << ", ";
        }
        cout << "]" << endl;
    }

    return 0;
}