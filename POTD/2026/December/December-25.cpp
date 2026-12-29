// Given the two integers n and presses, return the number of different possible statuses after performing all presses button presses.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int flipLights(int n, int m) {
        if (m == 0 || n == 0) return 1;
        if (n == 1) return 2;
        if (n == 2) return m == 1 ? 3 : 4;
        if (m == 1) return 4;
        return m == 2 ? 7 : 8;
    }
};

int main() {
    Solution solution;
    int n, m;
    cin >> n >> m;
    cout << "No. of different possible statuses: " << solution.flipLights(n, m) << endl;
    return 0;
}