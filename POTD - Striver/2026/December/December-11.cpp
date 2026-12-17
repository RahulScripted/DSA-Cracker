// Given the arrival and departure times of all trains reaching a particular railway station, determine the minimum number of platforms required so that no train is kept waiting. Consider all trains arrive and depart on the same day. In any particular instance, the same platform cannot be used for both the departure of one train and the arrival of another train, necessitating the use of different platforms in such cases.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findPlatform(vector<int>& Arrival, vector<int>& Departure) {
        sort(Arrival.begin(), Arrival.end());
        sort(Departure.begin(), Departure.end());
        
        int n = Arrival.size();
        int i = 0, j = 0, need = 0, ans = 0;
        
        while (i < n) {
            if (Arrival[i] <= Departure[j]) {
                need++;
                i++;
                ans = max(ans, need);
            } else {
                need--;
                j++;
            }
        }
        return ans;
    }
};   

int main() {
    Solution solution;
    vector<int> Arrival = {900, 940, 950, 1100, 1500, 1800};
    vector<int> Departure = {910, 1200, 1120, 1130, 1900, 2000};
    
    int result = solution.findPlatform(Arrival, Departure);
    cout << "Minimum number of platforms required: " << result << endl;
}