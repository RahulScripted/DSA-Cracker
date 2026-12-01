// An ugly number is a positive integer that is divisible by a, b, or c. Given four integers n, a, b, and c, return the nth ugly number.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long gcd(long long x, long long y) {
        return y == 0 ? x : gcd(y, x % y);
    }

    long long lcm(long long x, long long y) {
        return x / gcd(x, y) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long A = a, B = b, C = c;
        long long ab = lcm(A, B), ac = lcm(A, C), bc = lcm(B, C), abc = lcm(ab, C);
        long long lo = 1, hi = 2000000000;
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            long long cnt = mid / A + mid / B + mid / C - mid / ab - mid / ac - mid / bc + mid / abc;
            if (cnt >= n) hi = mid;
            else lo = mid + 1;
        }
        return (int)lo;
    }
};

int main() {
    Solution solution;
    int n = 10, a = 2, b = 3, c = 5;
    cout << "The " << n << "th ugly number is: " << solution.nthUglyNumber(n, a, b, c) << endl;
}