// You are given an array bulbs of integers between 1 and 100. There are 100 light bulbs numbered from 1 to 100. All of them are switched off initially. For each element bulbs[i] in the array bulbs:
//     1 - If the bulbs[i]th light bulb is currently off, switch it on.
//     2 - Otherwise, switch it off.
// Return the list of integers denoting the light bulbs that are on in the end, sorted in ascending order. If no bulb is on, return an empty list.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> on(101, false);
        for (int b : bulbs) on[b] = !on[b];

        vector<int> ans;
        for (int i = 1; i <= 100; i++){
            if (on[i]) ans.push_back(i);
        }

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> bulbs = {1, 2, 3, 2, 1};
    vector<int> result = sol.toggleLightBulbs(bulbs);
    
    cout << "Bulbs that are on: ";
    for (int bulb : result) cout << bulb << " ";
    cout << endl;
}