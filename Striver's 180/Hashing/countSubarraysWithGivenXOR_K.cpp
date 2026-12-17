// Given an array of integers nums and an integer k, return the total number of subarrays whose XOR equals to k.






#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int subarraysWithXorK(vector<int> &nums, int k) {
        unordered_map<int, int> freq;
        freq[0] = 1;
        int prefixXOR = 0, count = 0;
        
        for (int num : nums) {
            prefixXOR ^= num;
            count += freq[prefixXOR ^ k];
            freq[prefixXOR]++;
        }
        return count;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {4, 2, 2, 6, 4};
    int k = 6;
    int result = solution.subarraysWithXorK(nums, k);
    cout << "Total number of subarrays with XOR equal to " << k << ": " << result << endl;
}