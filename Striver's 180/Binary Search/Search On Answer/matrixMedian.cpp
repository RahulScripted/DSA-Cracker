// Given a 2D array matrix that is row-wise sorted. The task is to find the median of the given matrix. The median is the middle element of a dataset when all its elements are arranged in non-decreasing order. If the dataset contains an odd number of elements, the median is the middle element. If it contains an even number of elements, the median is the average of the two middle elements.







#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMedian(vector<vector<int>>& matrix) {
        int n = matrix.size(), m = matrix[0].size();

        int lo = INT_MAX, hi = INT_MIN;
        for (int i = 0; i < n; i++) {
            lo = min(lo, matrix[i][0]);
            hi = max(hi, matrix[i][m - 1]);
        }

        int req = (n * m + 1) / 2;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            int cnt = 0;
            for (int i = 0; i < n; i++)
                cnt += upper_bound(matrix[i].begin(), matrix[i].end(), mid) - matrix[i].begin();

            if (cnt < req) lo = mid + 1;
            else hi = mid;
        }
        return lo;
    }
};   

int main() {
    Solution solution;
    vector<vector<int>> matrix = {{1, 3, 5}, {2, 6, 9}, {3, 6, 9}};
    int median = solution.findMedian(matrix);
    cout << "The median of the given matrix is: " << median << endl; 
}