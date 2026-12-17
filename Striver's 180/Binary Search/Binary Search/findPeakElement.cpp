// Given an array arr of integers. A peak element is defined as an element greater than both of its neighbors Formally, if arr[i] is the peak element, arr[i - 1] < arr[i] and arr[i + 1] < arr[i]. Find the index(0-based) of a peak element in the array. If there are multiple peak numbers, return the index of any peak number.







#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findPeakElement(vector<int>& arr) {
        int lo = 0, hi = arr.size() - 1;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (arr[mid] < arr[mid + 1]) lo = mid + 1;
            else hi = mid;
        }
        return lo;
    }
};   

int main() {
    Solution sol;
    vector<int> arr = {1, 3, 2, 5, 4};
    int peakIndex = sol.findPeakElement(arr);
    cout << "Index of a peak element: " << peakIndex << endl;
}