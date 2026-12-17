// Given two integer arrays nums1 and nums2. Both arrays are sorted in non-decreasing order. Merge both the arrays into a single array sorted in non-decreasing order.

//     1 - The final sorted array should be stored inside the array nums1 and it should be done in-place.
//     2 - nums1 has a length of m + n, where the first m elements denote the elements of nums1 and rest are 0s.
//     3 - nums2 has a length of n.







#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1, j = n - 1, k = m + n - 1;
        while (i >= 0 && j >= 0) {
            nums1[k--] = (nums1[i] >= nums2[j]) ? nums1[i--] : nums2[j--];
        }
        while (j >= 0) nums1[k--] = nums2[j--];
    }
};

int main() {
    int m, n;
    cin >> m >> n;
    vector<int> nums1(m + n), nums2(n);
    for (int i = 0; i < m; ++i) cin >> nums1[i];
    for (int i = 0; i < n; ++i) cin >> nums2[i];
    
    Solution sol;
    sol.merge(nums1, m, nums2, n);
    
    for (int num : nums1) cout << num << " ";
    cout << endl;
}