#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    char ch;
    bool isTerminal;
    unordered_map<char,Node*>mp;
    Node(char ch){
        this->ch = ch;
        isTerminal = false;
    }
};

class WordDictionary {
public:
    Node* root ;
    WordDictionary() {
        root = new Node('\0');
    }
    
    void addWord(string word) {
        Node* curr = root;
        for(int i=0; i<word.length(); i++){
            char c = word[i];
            if(curr->mp.count(c)){
                curr = curr->mp[c];
            }else{
                Node* temp = new Node(c);
                curr->mp[c] = temp;
                curr = curr->mp[c];
            }
        }
        curr->isTerminal = true;
    }
     bool dfs(int idx, const string& word, Node* curr) {
        
        if (idx == word.length()) {
            return curr->isTerminal;
        }
        
        if (word[idx] == '.') {
            for (auto& ele : curr->mp) {
                if (dfs(idx + 1, word, ele.second)) {
                    return true;
                }
            }
            return false;
        } else {
            if (curr->mp.count(word[idx])) {
                return dfs(idx + 1, word, curr->mp[word[idx]]);
            }
            return false;
        }
    }
    
    bool search(string word) {
        return dfs(0, word, root);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */