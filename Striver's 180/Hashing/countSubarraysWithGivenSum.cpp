// Given an array of integers nums and an integer k, return the total number of subarrays whose sum equals to k.





#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        unordered_map<int, int> cnt;
        cnt[0] = 1;
        int prefix = 0, count = 0;
        for (int x : nums) {
            prefix += x;
            count += cnt[prefix - k];
            cnt[prefix]++;
        }
        return count;
    }
};

int main(){
    Solution solution;
    vector<int> nums = {1, 1, 1};
    int k = 2;
    cout << "The total number of subarrays whose sum equals to " << k << " is: " << solution.subarraySum(nums, k) << endl;
}