// Given an integer num, repeatedly add all its digits until the result has only one digit, and return it.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int addDigits(int num) {
        if(num == 0) return 0;
        if(num % 9 == 0) return 9;
        return num % 9;
    }
};

int main() {
    Solution solution;
    int num = 38;
    int result = solution.addDigits(num);
    cout << "The result of adding digits of " << num << " until one digit is: " << result << endl;
    return 0;
}