class Solution {
    
    unordered_set<size_t> ss;
    hash<string> hasher;
    
    void sequenceCount(int taken, vector<char>& seq, vector<bool>& visited, string& tiles) {
        if (taken > tiles.size()) return;
        
        string str = "";
        for (int i = 0; i < seq.size(); i++) str += seq[i];
        //cout << str << endl;
        ss.insert(hasher(str));
        
        for (int i = 0; i < tiles.size(); i++) {
            if (visited[i]) continue;
            
            seq.push_back(tiles[i]);
            visited[i] = true;
            sequenceCount(taken + 1, seq, visited, tiles);

            seq.pop_back();
            visited[i] = false;
        }
    }
public:
    int numTilePossibilities(string tiles) {
        int count = 0;
        int length = tiles.size();

        vector<bool> visited (length, false);
        vector<char> seq;
        for (int i = 0; i < length; i++) {
            seq.push_back(tiles[i]);
            visited[i] = true;
            sequenceCount(1, seq, visited, tiles);
            seq.pop_back();
            visited[i] = false;
        }

        return ss.size();
    }
};
