// Given an array nums of size n, which denotes the positions of stalls, and an integer k, which denotes the number of aggressive cows, assign stalls to k cows such that the minimum distance between any two cows is the maximum possible. Find the maximum possible minimum distance.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int aggressiveCows(vector<int>& stalls, int k) {
        sort(stalls.begin(), stalls.end());
        int n = stalls.size();
        int low = 1, high = stalls[n-1] - stalls[0];

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int count = 1, last = stalls[0];
            for (int i = 1; i < n; i++) {
                if (stalls[i] - last >= mid) {
                    count++;
                    last = stalls[i];
                }
            }

            if (count >= k) low = mid + 1;
            else high = mid - 1;
        }
        return high;
    }
};   

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> stalls(n);
    for (int i = 0; i < n; i++) {
        cin >> stalls[i];
    }
    Solution sol;
    cout << "Maximum possible minimum distance: " << sol.aggressiveCows(stalls, k) << endl;
    return 0;
}