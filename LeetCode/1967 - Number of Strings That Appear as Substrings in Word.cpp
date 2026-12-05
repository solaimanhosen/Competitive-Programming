class TrieNode {
public:
    TrieNode* next[26];
    //bool endmark;
    //string word;
    
    TrieNode() {
        //endmark = false;
        //word = string();
        for (int i = 0; i < 26; i++) {
            next[i] = 0;
        }
    }
    ~TrieNode() {
        for (int i = 0; i < 26; i++) {
            if (next[i] != 0) delete next[i];
        }
    }
};

class Trie {
    TrieNode* root;
public:
    Trie() {
        root = new TrieNode();
    }
    ~Trie() {
        delete root;
    }
    void insert(string word) {
        TrieNode* curr = root;
        for (char ch : word) {
            int index = (int)(ch - 'a');
            if (curr->next[index] == 0) curr->next[index] = new TrieNode();
            curr = curr->next[index];
        }
        //curr->endmark = true;
    }
    
    bool find(string word) {
        TrieNode* curr = root;
        for (char ch : word) {
            int index = (int)(ch - 'a');
            if (curr->next[index] == 0) return false;
            curr = curr->next[index];
        }
        //return curr->endmark;
        return true;
    }
};

class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        int length = word.length();
        
        Trie* tree = new Trie();
        string subString;
        for (int i = 0; i < length; i++) {
            subString = word.substr(i, string::npos);
            //cout << subString << endl;
            tree->insert(subString);
        }
        
        int count = 0;
        for (int i = 0; i < patterns.size(); i++) {
            if (tree->find(patterns[i])) {
                //cout << "match: " << patterns[i] << endl;
                count++;
            } 
        }
        delete tree;
        return count;
    }
};
