// Given an integer array nums. Return the number of inversions in the array. Two elements a[i] and a[j] form an inversion if a[i] > a[j] and i < j.

//     1 - It indicates how close an array is to being sorted.
//     2 - A sorted array has an inversion count of 0.
//     3 - An array sorted in descending order has maximum inversion.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long int mergeAndCount(vector<int>& arr, vector<int>& temp, int left, int mid, int right) {
        long long inversions = 0;
        int i = left, j = mid + 1, k = left;

        while (i <= mid && j <= right) {
            if (arr[i] <= arr[j]) temp[k++] = arr[i++];
            else {
                temp[k++] = arr[j++];
                inversions += (mid - i + 1); 
            }
        }
        while (i <= mid) temp[k++] = arr[i++];
        while (j <= right) temp[k++] = arr[j++];

        for (i = left; i <= right; i++) arr[i] = temp[i];
        return inversions;
    }

    long long int mergeSortAndCount(vector<int>& arr, vector<int>& temp, int left, int right) {
        long long inversions = 0;
        if (left < right) {
            int mid = left + (right - left) / 2;
            inversions += mergeSortAndCount(arr, temp, left, mid);
            inversions += mergeSortAndCount(arr, temp, mid + 1, right);
            inversions += mergeAndCount(arr, temp, left, mid, right);
        }
        return inversions;
    }

   long long int numberOfInversions(vector<int> nums) {
        // Optimal One
        int n = nums.size();
        vector<int> temp(n);
        return mergeSortAndCount(nums, temp, 0, n - 1);

        // Brute-force
        // long long count = 0;
        // for (int i = 0; i < nums.size(); i++) {
        //     for (int j = i + 1; j < nums.size(); j++) {
        //         if (nums[i] > nums[j]) count++;
        //     }
        // }
        // return count;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {2, 4, 1, 3, 5};
    long long int inversions = sol.numberOfInversions(nums);
    cout << "Number of inversions: " << inversions << endl;
}