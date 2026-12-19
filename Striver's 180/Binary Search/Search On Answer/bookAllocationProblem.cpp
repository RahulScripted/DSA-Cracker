// Given an array nums of n integers, where nums[i] represents the number of pages in the i-th book, and an integer m representing the number of students, allocate all the books to the students so that each student gets at least one book, each book is allocated to only one student, and the allocation is contiguous. Allocate the books to m students in such a way that the maximum number of pages assigned to a student is minimized. If the allocation of books is not possible, return -1.






#include <bits/stdc++.h>
using namespace std;


class Solution {
public:

    bool isPossible(vector<int>& nums, int m, int limit) {
        int students = 1;
        int pages = 0;

        for (int book : nums) {
            if (pages + book <= limit) pages += book;
            else {
                students++;
                pages = book;
            }
        }

        return students <= m;
    }

    int findPages(vector<int> &nums, int m) {
        int n = nums.size();
        if (m > n) return -1;
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (isPossible(nums, m, mid)) {
                ans = mid;
                high = mid - 1;
            }
            else low = mid + 1;
        }

        return ans;
    }
};

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    Solution solution;
    int result = solution.findPages(nums, m);
    cout << "Maximum pages allocated: " << result << endl;
}