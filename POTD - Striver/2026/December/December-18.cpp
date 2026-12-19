// Implement "TRIE” data structure from scratch with the following functions.

//     1 - Trie(): Initialize the object of this “TRIE” data structure.
//     2 - insert(“WORD”): Insert the string “WORD” into this “TRIE” data structure.
//     3 - countWordsEqualTo(“WORD”): Return how many times this “WORD” is present in this “TRIE”.
//     4 - countWordsStartingWith(“PREFIX”): Return how many words are there in this “TRIE” that have the string “PREFIX” as a prefix.
//     5 - erase(“WORD”): Delete one occurrence of the string “WORD” from the “TRIE”.





#include <bits/stdc++.h>
using namespace std;


class TrieNode {
public:
    TrieNode* children[26];
    int prefixCount;
    int wordCount;

    TrieNode() : prefixCount(0), wordCount(0) {
        for (int i = 0; i < 26; i++) {
            children[i] = nullptr;
        }
    }
};

class Trie {
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode();
    }

    void insert(string word) {
        TrieNode* node = root;

        for (char c : word) {
            int idx = c - 'a';
            if (!node->children[idx]) node->children[idx] = new TrieNode();
            node = node->children[idx];
            node->prefixCount++;
        }

        node->wordCount++;
    }

    int countWordsEqualTo(string word) {
        TrieNode* node = root;
        for (char c : word) {
            int idx = c - 'a';
            if (!node->children[idx]) return 0;
            node = node->children[idx];
        }

        return node->wordCount;
    }

    int countWordsStartingWith(string prefix) {
        TrieNode* node = root;
        for (char c : prefix) {
            int idx = c - 'a';
            if (!node->children[idx]) return 0;
            node = node->children[idx];
        }
        return node->prefixCount;
    }

    void erase(string word) {
        TrieNode* node = root;
        for (char c : word) {
            int idx = c - 'a';
            if (!node->children[idx]) return;
            node = node->children[idx];
        }

        if (node->wordCount == 0) return;
        node = root;
        for (char c : word) {
            int idx = c - 'a';
            node = node->children[idx];
            node->prefixCount--;
        }

        node->wordCount--;
    }
};

int main() {
    Trie trie;

    trie.insert("apple");
    trie.insert("apple");
    trie.insert("app");

    cout << trie.countWordsEqualTo("apple") << endl;
    cout << trie.countWordsStartingWith("app") << endl;

    trie.erase("apple");
    cout << trie.countWordsEqualTo("apple") << endl;
    cout << trie.countWordsStartingWith("app") << endl;
}