// You are given a 0-indexed array nums that consists of n distinct positive integers. Apply m operations to this array, where in the ith operation you replace the number operations[i][0] with operations[i][1]. It is guaranteed that in the ith operation:

//     1 - operations[i][0] exists in nums.
//     2 - operations[i][1] does not exist in nums.

// Return the array obtained after applying all the operations.







#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> val_ind;
        for (int i = 0; i < nums.size(); i++) val_ind[nums[i]] = i;

        for (auto& op : operations) {
            int oldVal = op[0], newVal = op[1];
            if (val_ind.find(oldVal) != val_ind.end()) {
                int idx = val_ind[oldVal];
                nums[idx] = newVal;
                val_ind[newVal] = idx;
                val_ind.erase(oldVal);
            }
        }
        return nums;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1, 2, 3, 4};
    vector<vector<int>> operations = {{1, 5}, {2, 6}, {3, 7}};
    vector<int> result = sol.arrayChange(nums, operations);
    
    cout<<"Resulting array after applying operations: ";
    for (int num : result) cout << num << " ";
}