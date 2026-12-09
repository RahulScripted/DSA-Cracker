// Consider a scenario where a teacher wants to distribute cookies to students, with each student receiving at most one cookie. Given two arrays, student and cookie, the ith value in the Student array describes the minimum size of cookie that the ith student can be assigned. The jth value in the Cookie array represents the size of the jth cookie. If Cookie[j] >= Student[i], the jth cookie can be assigned to the ith student. Maximize the number of students assigned with cookies and output the maximum number.







#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaximumCookieStudents(vector<int>& Student, vector<int>& Cookie) {
        sort(Student.begin(), Student.end());
        sort(Cookie.begin(), Cookie.end());
        
        int i = 0;
        for (int j = 0; j < (int)Cookie.size() && i < (int)Student.size(); j++) {
            if (Cookie[j] >= Student[i]) i++;
        }
        return i;
    }
};   

int main() {
    Solution solution;
    vector<int> Student = {1, 2, 3};
    vector<int> Cookie = {1, 1};
    int result = solution.findMaximumCookieStudents(Student, Cookie);
    cout << "Maximum number of students assigned with cookies: " << result << endl;
}