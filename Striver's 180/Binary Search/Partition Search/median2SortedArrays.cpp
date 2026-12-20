// Given two sorted arrays arr1 and arr2 of size m and n respectively, return the median of the two sorted arrays. The median is defined as the middle value of a sorted list of numbers. In case the length of the list is even, the median is the average of the two middle elements.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double median(vector<int> &arr1, vector<int> &arr2) {
        int m = static_cast<int>(arr1.size());
        int n = static_cast<int>(arr2.size());

        if (m > n) return median(arr2, arr1);
        int totalLeft = (m + n + 1) / 2;
        int low = 0, high = m;

        while (low <= high) {
            int cut1 = low + (high - low) / 2;
            int cut2 = totalLeft - cut1;

            int left1 = (cut1 == 0) ? INT_MIN : arr1[cut1 - 1];
            int left2 = (cut2 == 0) ? INT_MIN : arr2[cut2 - 1];
            int right1 = (cut1 == m) ? INT_MAX : arr1[cut1];
            int right2 = (cut2 == n) ? INT_MAX : arr2[cut2];

            if (left1 <= right2 && left2 <= right1) {
                if ((m + n) % 2 == 1) return static_cast<double>(max(left1, left2));
                return (static_cast<double>(max(left1, left2)) + min(right1, right2)) / 2.0;
            }

            if (left1 > right2) high = cut1 - 1;
            else low = cut1 + 1;
        }

        return 0.0;
    }
};

int main() {
    int m, n;
    cin >> m >> n;
    vector<int> arr1(m), arr2(n);
    for (int i = 0; i < m; ++i) cin >> arr1[i];
    for (int i = 0; i < n; ++i) cin >> arr2[i];

    Solution solution;
    double result = solution.median(arr1, arr2);
    cout << "The median is: " << fixed << setprecision(5) << result << endl;
}