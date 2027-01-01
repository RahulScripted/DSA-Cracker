// Given an array nums consisting of only 0, 1, or 2. Sort the array in non-decreasing order. The sorting must be done in-place, without making a copy of the original array.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        // Using 2  Loops
        // int count0 = 0, count1 = 0, count2 = 0;
        // int n = nums.size();
        // for(int i = 0;i < n;i++){
        //     if(nums[i] == 0) count0++;
        //     else if(nums[i] == 1) count1++;
        //     else count2++;
        // }

        // for(int i = 0;i < n;i++){
        //     if(i < count0) nums[i] = 0;
        //     else if(i < (count0 + count1)) nums[i] = 1;
        //     else nums[i] = 2;
        // }

        // Using Single Loop
        int n = nums.size();
        int left = 0, mid = 0, right = (n - 1);
        while(mid <= right){
            if(nums[mid] == 2){
                swap(nums[mid], nums[right]);
                right--;
            }
            else if(nums[mid] == 0){
                swap(nums[left], nums[mid]);
                left++;
                mid++;
            }
            else mid++;
        }
    }
};

int main() {
    Solution solution;
    vector<int> nums = {2, 0, 1, 2, 1, 0};
    solution.sortZeroOneTwo(nums);
    
    cout << "Sorted array: ";
    for (int num : nums) cout << num << " ";
    cout << endl;
}