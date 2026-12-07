// You are given a 0-indexed string hamsters where hamsters[i] is either:

//     1 - 'H' indicating that there is a hamster at index i, or
//     2 - '.' indicating that index i is empty.

// You will add some number of food buckets at the empty indices in order to feed the hamsters. A hamster can be fed if there is at least one food bucket to its left or to its right. More formally, a hamster at index i can be fed if you place a food bucket at index i - 1 and/or at index i + 1. Return the minimum number of food buckets you should place at empty indices to feed all the hamsters or -1 if it is impossible to feed all of them.







#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        const int n = hamsters.size();
        int buckets = 0;

        for (int i = 0; i < n; ++i) {
            if (hamsters[i] != 'H') continue;
            if (i + 1 < n && hamsters[i + 1] == '.') {
                ++buckets;
                i += 2;
            } else if (i > 0 && hamsters[i - 1] == '.') ++buckets;
            else return -1;
        }

        return buckets;
    }
};

int main() {
    Solution solution;
    string hamsters = "H..H";
    int result = solution.minimumBuckets(hamsters);
    cout << "Minimum number of food buckets: " << result << endl;
}