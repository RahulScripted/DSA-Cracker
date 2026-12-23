// Given an array of nums of n integers. Every integer in the array appears twice except one integer. Find the number that appeared once in the array.






#include <bits/stdc++.h>
using namespace std;

class Solution{    
public:    
    int singleNumber(vector<int>& nums){
        int ans = 0;
        for (const int num : nums) ans ^= num;
        return ans;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {4, 1, 2, 1, 2};
    int result = solution.singleNumber(nums);
    cout << "The number that appeared once is: " << result << endl;
    return 0;
}