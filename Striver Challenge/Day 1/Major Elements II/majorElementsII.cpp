// Given an integer array nums of size n. Return all elements which appear more than n/3 times in the array. The output can be returned in any order.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        // Brute-force
        // int n = nums.size();
        // vector<int> ans;

        // for(int i = 1;i < n;i++){
        //     int count = 0;
        //     for(int j = 0;j < n; j++){
        //         if(nums[i] == nums[j]) count++;
        //     }

        //     if(count > (n / 3)){
        //         if(find(ans.begin(), ans.end(), nums[i]) == ans.end()) {
        //             ans.push_back(nums[i]);
        //         }
        //     }
        // }

        // return ans;

        // Sorting
        // int n = nums.size();
        // vector<int>res;
        // sort(nums.begin(), nums.end());
        // int count = 1;

        // for(int i = 1;i < n;i++){
        //     if(nums[i] == nums[i - 1]) count++;
        //     else {
        //         if(count > (n / 3)) res.push_back(nums[i - 1]);
        //         count = 1;
        //     }
        // }

        // if(count > (n / 3)) res.push_back(nums[n - 1]);
        // return res;


        // Using unordered map
        // int n = nums.size();
        // vector<int> res;
        // unordered_map<int, int> mp;
        // for(int num : nums) mp[num]++;

        // for(auto dd: mp){
        //     if(dd.second > (n / 3)) res.push_back(dd.first);
        // }

        // return res;

        // Optimal One
        int n = nums.size();
        int counter1 = 0, counter2 = 0, cnt1 = 0, cnt2 = 0;
        vector<int> res;

        for(int num: nums){
            if(num == counter1 && cnt1 > 0) cnt1++;
            else if(num == counter2 && cnt2 > 0) cnt2++;
            else if(cnt1 == 0){
                counter1 = num;
                cnt1 = 1;
            }
            else if(cnt2 == 0){
                counter2 = num;
                cnt2 = 1;
            }
            else {
                cnt1--;
                cnt2--;
            }
        }

        cnt1 = 0;
        cnt2 = 0;
        for(int num: nums){
            if(num == counter1) cnt1++;
            else if(num == counter2) cnt2++;
        }

        if(cnt1 > (n / 3)) res.push_back(counter1);
        if(cnt2 > (n / 3)) res.push_back(counter2);
        return res;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {1, 2, 1, 1, 3, 2};
    vector<int> res = sol.majorityElementTwo(nums);
    cout<<"Major Elements are: ";
    for(int r : res) cout << r << " ";
}