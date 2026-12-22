// You need to design a Trie (prefix tree) with enhanced functionalities. Implement the class Trie that supports the following operations:

//     1 - void insert(string word) : Inserts the word into the Trie.
//     2 - int countWordsEqualTo(string word): Returns the number of times word was inserted into the Trie.
//     3 - int countWordsStartingWith(string prefix): Returns the number of words in the Trie that start with the given prefix.
//     4 - void erase(string word): Removes the word from the Trie. It is guaranteed that the word exists in the Trie before calling this function.







#include <bits/stdc++.h>
using namespace std;

class Trie {
    struct Node {
        Node* child[26] = {};
        int pv = 0, v = 0;
    };
    Node* root = new Node();

public:
    Trie() {}

    void insert(string word) {
        Node* cur = root;
        for (char c : word) {
            int i = c - 'a';
            if (!cur->child[i]) cur->child[i] = new Node();
            cur = cur->child[i];
            cur->pv++;
        }
        cur->v++;
    }

    int countWordsEqualTo(string word) {
        Node* cur = root;
        for (char c : word) {
            int i = c - 'a';
            if (!cur->child[i]) return 0;
            cur = cur->child[i];
        }
        return cur->v;
    }

    int countWordsStartingWith(string word) {
        Node* cur = root;
        for (char c : word) {
            int i = c - 'a';
            if (!cur->child[i]) return 0;
            cur = cur->child[i];
        }
        return cur->pv;
    }

    void erase(string word) {
        Node* cur = root;
        for (char c : word) {
            int i = c - 'a';
            cur = cur->child[i];
            cur->pv--;
        }
        cur->v--;
    }
};

int main() {
    Trie* obj = new Trie();
    obj->insert("apple");
    cout << obj->countWordsEqualTo("apple") << endl; // Output: 1
    cout << obj->countWordsStartingWith("app") << endl; // Output: 1
    obj->erase("apple");
    cout << obj->countWordsEqualTo("apple") << endl; // Output: 0
    cout << obj->countWordsStartingWith("app") << endl; // Output: 0
    return 0;
}