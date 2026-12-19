// Given a list of accounts where each element account [i] is a list of strings, where the first element account [i][0] is a name, and the rest of the elements are emails representing emails of the account. Now, merge these accounts. Two accounts definitely belong to the same person if there is some common email to both accounts. Note that even if two accounts have the same name, they may belong to different people as people could have the same name. A person can have any number of accounts initially, but all of their accounts definitely have the same name. After merging the accounts, return the accounts in the following format: the first element of each account is the name, and the rest of the elements are emails in sorted order.






#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> parent, rankv;

    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int x, int y) {
        int rx = find(x), ry = find(y);
        if (rx == ry) return;
        if (rankv[rx] < rankv[ry]) parent[rx] = ry;
        else if (rankv[rx] > rankv[ry]) parent[ry] = rx;
        else {
            parent[ry] = rx;
            ++rankv[rx];
        }
    }

public:
    vector<vector<string>> accountsMerge(vector<vector<string>> accounts) {
        int n = static_cast<int>(accounts.size());
        parent.resize(n);
        rankv.assign(n, 0);
        iota(parent.begin(), parent.end(), 0);

        unordered_map<string, int> emailToAccount;
        for (int i = 0; i < n; ++i) {
            for (size_t j = 1; j < accounts[i].size(); ++j) {
                const string& email = accounts[i][j];
                auto it = emailToAccount.find(email);
                if (it != emailToAccount.end()) unite(i, it->second);
                else emailToAccount[email] = i;
            }
        }

        unordered_map<int, vector<string>> groups;
        for (const auto& [email, owner] : emailToAccount) {
            groups[find(owner)].push_back(email);
        }

        vector<vector<string>> result;
        result.reserve(groups.size());
        for (auto& [root, emails] : groups) {
            sort(emails.begin(), emails.end());
            vector<string> merged;
            merged.reserve(emails.size() + 1);
            merged.push_back(move(accounts[root][0]));
            merged.insert(merged.end(),
                          make_move_iterator(emails.begin()),
                          make_move_iterator(emails.end()));
            result.push_back(move(merged));
        }

        return result;
    }
};

int main() {
    Solution solution;
    vector<vector<string>> accounts = {
        {"John", "johnsmith@mail.com", "john_newyork@mail.com"},
        {"John", "john00@gmail.com"},
        {"John", "johnnybravo@mail.com"},
        {"John", "john_newyork@mail.com"}
    };
    vector<vector<string>> result = solution.accountsMerge(accounts);

    cout << "Merged Accounts:";
    for (const auto& account : result) {
        for (const auto& email : account) cout << email << " ";
        cout << endl;
    }
    return 0;
}