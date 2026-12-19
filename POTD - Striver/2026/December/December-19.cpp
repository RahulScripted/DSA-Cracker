// You have a graph of n nodes. You are given an integer n and an array edges where edges[i] = [ai, bi] indicates that there is an edge between ai and bi in the graph. Return the number of connected components in the graph.






#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> parent(n), rank(n, 1);
        iota(parent.begin(), parent.end(), 0);

        function<int(int)> find = [&](int x) -> int {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };

        int res = n;
        for (auto& e : edges) {
            int pu = find(e[0]), pv = find(e[1]);
            if (pu != pv) {
                if (rank[pu] < rank[pv]) swap(pu, pv);
                parent[pv] = pu;
                rank[pu] += rank[pv];
                res--;
            }
        }
        return res;
    }
};   

int main() {
    Solution solution;
    int n = 5;
    vector<vector<int>> edges = {{0, 1}, {1, 2}, {3, 4}};
    int result = solution.countComponents(n, edges);
    cout << "Number of connected components: " << result << endl; 
}