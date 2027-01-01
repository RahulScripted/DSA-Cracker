// Given an integer array nums and an integer k, construct an array ans of size n-k+1 where ans[i] represents the number of distinct numbers in the subarray nums[i:i+k-1] = [nums[i], nums[i+1], ..., nums[i+k-1]]. Return the array ans.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
 vector<int> distinctNumbers(vector<int>& nums, int k) {
     int n = nums.size();
        vector<int> ans;
        ans.reserve(n - k + 1);
        unordered_map<int, int> freq;
        
        for (int i = 0; i < k; ++i) freq[nums[i]]++;
        ans.push_back(freq.size());
        
        for (int i = k; i < n; ++i) {
            freq[nums[i]]++;
            int outgoing = nums[i - k];
            freq[outgoing]--;
            if (freq[outgoing] == 0) freq.erase(outgoing);
            ans.push_back(freq.size());
        }
        
        return ans;
 }
};


int main() {
    Solution solution;
    vector<int> nums = {1, 2, 1, 3, 4, 2};
    int k = 3;
    vector<int> result = solution.distinctNumbers(nums, k);
    cout << "Distinct numbers in each subarray of size " << k << ": ";
    for (int count : result) cout << count << " ";
}