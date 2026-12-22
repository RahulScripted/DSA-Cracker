// Given N cards arranged in a row, each card has an associated score denoted by the cardScore array. Choose exactly k cards. In each step, a card can be chosen either from the beginning or the end of the row. The score is the sum of the scores of the chosen cards. Return the maximum score that can be obtained.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxScore(vector<int>& cardScore, int k) {
        int n = cardScore.size();
        int total = 0;
        for (int x : cardScore) total += x;

        int windowSize = n - k;
        int windowSum = 0;
        for (int i = 0; i < windowSize; i++) windowSum += cardScore[i];

        int minWindow = windowSum;
        for (int i = windowSize; i < n; i++) {
            windowSum += cardScore[i] - cardScore[i - windowSize];
            minWindow = min(minWindow, windowSum);
        }

        return total - minWindow;
    }
};   

int main() {
    Solution sol;
    vector<int> cardScore = {1, 2, 3, 4, 5, 6, 1};
    int k = 3;
    cout << "Maximum score: " << sol.maxScore(cardScore, k) << endl;
}