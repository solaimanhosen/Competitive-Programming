class Solution {
    // trie start
    class Node {
    public:
        bool endmark;
        string word;
        Node* next[26];
        Node() {
            endmark = false;
            for (int i = 0; i < 26; i++) {
                next[i] = 0;
            }
        }
        ~Node() {
            for (int i = 0; i < 26; i++) {
                delete next[i];
            }
        }
    };
    
    Node* root;
    void insert_into_trie(string word) {
        if (root == 0) root = new Node();
        Node* curr = root;
        
        for (int i = 0; i < word.length(); i++) {
            int index = word[i] - 'a';
            if (curr->next[index] == 0) curr->next[index] = new Node();
            curr = curr->next[index];
        }
        curr->endmark = true;
        curr->word = word;
    }
    
    // trie end
    int m;
    int n;
    vector<string> resultWords;
    
    void searchWords(vector<vector<char>>& board, int x, int y, Node* curr) {
        char ch = board[x][y];
        int index = ch - 'a';

        if (board[x][y] == '#'|| curr->next[index] == 0) return;
        curr = curr->next[index];
        if (curr->endmark) {
            curr->endmark = false;
            resultWords.push_back(curr->word);
        }
        
        board[x][y] = '#';
        if (x > 0) searchWords(board, x - 1, y, curr);
        if (y > 0) searchWords(board, x, y - 1, curr);
        if (x < m - 1) searchWords(board, x + 1, y, curr);
        if (y < n - 1) searchWords(board, x, y + 1, curr);
        board[x][y] = ch;
    }
    
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        m = board.size();
        n = board[0].size();
        
        for (string word : words) {
            insert_into_trie(word);
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                searchWords(board, i, j, root);
            }
        }
        delete root;
        return resultWords;
    }
};
