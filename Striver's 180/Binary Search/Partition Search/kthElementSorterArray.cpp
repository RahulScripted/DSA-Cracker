// Given two sorted arrays a and b of size m and n respectively. Find the kth element of the final sorted array.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int kthElement(vector<int>& a, vector<int>& b, int k) {
        if (a.size() > b.size()) return kthElement(b, a, k);

        int m = a.size(), n = b.size();
        int lo = max(0, k - n), hi = min(k, m);

        while (lo <= hi) {
            int i = (lo + hi) / 2;
            int j = k - i;

            int aLeft  = (i == 0) ? INT_MIN : a[i - 1];
            int aRight = (i == m) ? INT_MAX : a[i];
            int bLeft  = (j == 0) ? INT_MIN : b[j - 1];
            int bRight = (j == n) ? INT_MAX : b[j];

            if (aLeft <= bRight && bLeft <= aRight)
                return max(aLeft, bLeft);
            else if (aLeft > bRight)
                hi = i - 1;
            else
                lo = i + 1;
        }
        return -1;
    }
};

int main() {
    Solution sol;
    vector<int> a = {2, 3, 6, 7, 9};
    vector<int> b = {1, 4, 8, 10};
    int k = 5;
    cout << "The " << k << "th element is: " << sol.kthElement(a, b, k) << endl;
}