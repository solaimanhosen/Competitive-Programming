class Trie {
    struct Node {
        Node* next[26];
        bool endmark;
        
        Node() {
            endmark = false;
            for (int i = 0; i < 26; i++) {
                next[i] = 0;
            }
        }
    };
    
    Node* root;
public:
    Trie() {
        root = new Node();
    }
    
    void insert(string word) {
        Node* curr = root;
        for (int i = 0; i < word.length(); i++) {
            int index = word[i] - 'a';
            if (curr->next[index] == 0) {
                curr->next[index] = new Node();
            }
            curr = curr->next[index];
        }
        curr->endmark = true;
    }
    
    bool search(string word) {
        Node* curr = root;
        for (int i = 0; i < word.length(); i++) {
            int index = word[i] - 'a';
            if (curr->next[index] == 0) {
                return false;
            }
            curr = curr->next[index];
        }
        return curr->endmark;
    }
    
    bool startsWith(string prefix) {
        Node* curr = root;
        for (int i = 0; i < prefix.length(); i++) {
            int index = prefix[i] - 'a';
            if (curr->next[index] == 0) {
                return false;
            }
            curr = curr->next[index];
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
