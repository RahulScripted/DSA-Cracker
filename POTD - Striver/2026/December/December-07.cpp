// Given heads of k sorted linked lists as an array called heads, merge them into one single sorted linked list and return the head of that list.






#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int data1) {
        val = data1;
        next = NULL;
    }
    ListNode(int data1, ListNode *next1) {
        val = data1;
        next = next1;
    }
};

class Solution {
public:
    ListNode* mergeKSortedLists(vector<ListNode*> &head) {
        priority_queue<int, vector<int>, greater<int>> pq;
        for (auto* h : head) {
            while (h) {
                pq.push(h->val);
                h = h->next;
            }
        }
        if (pq.empty()) return nullptr;
        ListNode dummy(0), *cur = &dummy;
        while (!pq.empty()) {
            cur->next = new ListNode(pq.top());
            pq.pop();
            cur = cur->next;
        }
        return dummy.next;
    }
};

int main() {
    int k;
    cin >> k;
    vector<ListNode*> heads(k);
    for (int i = 0; i < k; ++i) {
        int n;
        cin >> n;
        ListNode* head = nullptr;
        ListNode* tail = nullptr;
        for (int j = 0; j < n; ++j) {
            int val;
            cin >> val;
            ListNode* newNode = new ListNode(val);
            if (!head) {
                head = newNode;
                tail = newNode;
            } else {
                tail->next = newNode;
                tail = newNode;
            }
        }
        heads[i] = head;
    }

    Solution solution;
    ListNode* mergedHead = solution.mergeKSortedLists(heads);

    cout << "Merged Sorted Linked List: ";
    while (mergedHead) {
        cout << mergedHead->val << " ";
        mergedHead = mergedHead->next;
    }
    cout << endl;

    return 0;
}