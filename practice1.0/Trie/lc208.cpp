#include<bits/stdc++.h>
using namespace std;
class Node
{
public:
    char val;
    bool isTerminal;
    unordered_map<char, Node *> children;
    Node(char ch)
    {
        this->val = ch;
        isTerminal = false;
    }
};
class Trie
{

public:
    Node *root;
    Trie()
    {
        root = new Node('\0');
    }

    void insert(string word)
    {
        Node *curr = root;
        for (int i = 0; i < word.length(); i++)
        {
            char c = word[i];
            if (curr->children.find(c) != curr->children.end())
            {
                curr = curr->children[c];
            }
            else
            {
                Node *temp = new Node(c);
                curr->children[c] = temp;
                curr = curr->children[c];
            }
        }
        curr->isTerminal = true;
        return;
    }

    bool search(string word)
    {
        Node *curr = root;
        for (int i = 0; i < word.length(); i++)
        {
            char c = word[i];
            if (curr->children.count(c))
            {
                curr = curr->children[c];
            }
            else
                return false;
        }
        return curr->isTerminal;
    }

    bool startsWith(string word)
    {
        Node *curr = root;
        for (int i = 0; i < word.length(); i++)
        {
            char c = word[i];
            if (curr->children.count(c))
            {
                curr = curr->children[c];
            }
            else
                return false;
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */