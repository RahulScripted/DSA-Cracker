// Given an array nums consisting of only 0, 1, or 2. Sort the array in non-decreasing order. The sorting must be done in-place, without making a copy of the original array.





class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        // One Passes
        int n = nums.size();
        int low = 0, mid = 0, high = (n - 1);
        while(mid <= high){
            if(nums[mid] == 2){
                swap(nums[mid], nums[high]);
                high--;
            }
            else if(nums[mid] == 0){
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            }
            else mid++;
        }

        // Two Passes
        // int n = nums.size();
        // int size0 = 0, size1 = 0, size2 = 0;
        // for(int i = 0;i < n;i++){
        //     if(nums[i] == 0) size0++;
        //     else if(nums[i] == 1) size1++;
        //     else size2++;
        // }

        // for(int i = 0;i < n;i++){
        //     if(i < size0) nums[i] = 0;
        //     else if(i < (size0 + size1)) nums[i] = 1;
        //     else nums[i] = 2; 
        // }
    }
};

int main() {
    vector<int> nums = {2, 0, 2, 1, 1, 0};
    Solution solution;
    solution.sortZeroOneTwo(nums);
    cout<< "Sorted array: ";
    for(int i = 0;i < nums.size();i++) cout << nums[i] << " ";
}