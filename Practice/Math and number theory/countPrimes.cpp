// Given an integer n, return the number of prime numbers that are strictly less than n.





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPrimes(int n) {
        vector<int> counter(n+1, 1);
        int count = 0;
        for(long long i = 2;i < n;i++){
            if(counter[i]){
                count++;
                for(long long j = (i*i);j < n;j += i) counter[j] = 0;
            }
        }
        return count;
    }
};

int main(){
    Solution s;
    cout << s.countPrimes(10) << endl;
}