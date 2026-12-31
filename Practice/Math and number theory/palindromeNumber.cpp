// Given an integer x, return true if x is a palindrome, and false otherwise.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0) return false;
        int pal = 0, n = x;
        while(n){
            int digit = n % 10;
            if(pal > INT_MAX / 10 || pal < INT_MIN / 10) return false;
            pal = (pal * 10) + digit;
            n /= 10;
        }
        return pal == x;
    }
};

int main(){
    Solution sol;
    int x = 121;
    cout << x << " is palindrome:"<<sol.isPalindrome(x) ? "True" : "False" << enddl;
}