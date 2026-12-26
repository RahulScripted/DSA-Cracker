// Given a 2D array Intervals, where Intervals[i] = [start[i], end[i]] represents the start and end of the ith interval, the array represents non-overlapping intervals sorted in ascending order by start[i].  Given another array newInterval, where newInterval = [start, end] represents the start and end of another interval, merge newInterval into Intervals such that Intervals remain non-overlapping and sorted in ascending order by start[i]. Return Intervals after the insertion of newInterval.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> insertNewInterval(vector<vector<int>>& Intervals, vector<int>& newInterval){
        vector<vector<int>> result;
        int n = Intervals.size();
        int i = 0;

        // 1. Add all intervals that end completely before newInterval starts
        while (i < n && Intervals[i][1] < newInterval[0]) {
            result.push_back(Intervals[i]);
            i++;
        }

        // 2. Merge all overlapping intervals with newInterval
        while (i < n && Intervals[i][0] <= newInterval[1]) {
            newInterval[0] = min(newInterval[0], Intervals[i][0]);
            newInterval[1] = max(newInterval[1], Intervals[i][1]);
            i++;
        }
        result.push_back(newInterval);

        // 3. Add all remaining intervals that start after newInterval ends
        while (i < n) {
            result.push_back(Intervals[i]);
            i++;
        }

        return result;
    }
};

int main() {
    Solution sol;
    vector<vector<int>> Intervals = {{1, 3}, {6, 9}};
    vector<int> newInterval = {2, 5};
    vector<vector<int>> result = sol.insertNewInterval(Intervals, newInterval);
    
    cout << "Merged Intervals: ";
    for (const auto& interval : result) {
        cout << "[" << interval[0] << ", " << interval[1] << "] ";
    }
    cout << endl;
}