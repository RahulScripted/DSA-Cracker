// A monkey is given n piles of bananas, where the 'ith' pile has nums[i] bananas. An integer h represents the total time in hours to eat all the bananas. Each hour, the monkey chooses a non-empty pile of bananas and eats k bananas. If the pile contains fewer than k bananas, the monkey eats all the bananas in that pile and does not consume any more bananas in that hour. Determine the minimum number of bananas the monkey must eat per hour to finish all the bananas within h hours.







#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumRateToEatBananas(vector<int>& nums, int h) {
        int lo = 1, hi = *max_element(nums.begin(), nums.end());
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            long long hours = 0;
            for (int n : nums) hours += (n + mid - 1) / mid;
            if (hours > h) lo = mid + 1;
            else hi = mid;
        }
        return lo;
    }
};   

int main() {
    Solution sol;
    vector<int> nums = {3, 6, 7, 11};
    int h = 8;
    cout << sol.minimumRateToEatBananas(nums, h) << endl;
}