// Given two numbers N and M, find the Nth root of M. The Nth root of a number M is defined as a number X such that when X is raised to the power of N, it equals M. If the Nth root is not an integer, return -1.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int comparePower(int x, int n, int m) {
        long long result = 1;
        for (int i = 0; i < n; i++) {
            result *= x;
            if (result > m) return 1;
        }
        return (result == m) ? 0 : -1;
    }

    int nthRoot(int n, int m) {
        if (m == 1 || n == 1) return m;

        int lo = 1, hi = m;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            int cmp = comparePower(mid, n, m);

            if (cmp == 0) return mid;
            else if (cmp < 0) lo = mid + 1;
            else hi = mid - 1;
        }
        return -1;
    }
};   

int main() {
    Solution sol;
    int n = 3, m = 27;
    int result = sol.nthRoot(n, m);
    if (result != -1) cout << "The " << n << "th root of " << m << " is: " << result << endl;
    else cout << "The " << n << "th root of " << m << " is not an integer." << endl;
}