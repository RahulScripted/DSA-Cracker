// You are given an integer array nums. The range of a subarray of nums is the difference between the largest and smallest element in the subarray. Return the sum of all subarray ranges of nums. A subarray is a contiguous non-empty sequence of elements within an array.





#include <bits/stdc++.h>
using namespace std;

class Solution {
    long long calc(vector<int>& a, bool isMax) {
        int n = a.size();
        vector<int> st;
        st.reserve(n + 1);
        long long res = 0;
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || (isMax ? a[st.back()] <= a[i] : a[st.back()] >= a[i]))) {
                int j = st.back();
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                res += (long long)a[j] * (j - left) * (i - j);
            }
            st.push_back(i);
        }
        return res;
    }

public:
    long long subArrayRanges(vector<int>& nums) {
        return calc(nums, true) - calc(nums, false);
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, 2, 3};
    long long result = solution.subArrayRanges(nums);
    cout << "Sum of all subarray ranges: " << result << endl;
}