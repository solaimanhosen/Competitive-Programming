
public class Trie {

    private TrieNode mRoot;

    public Trie() {
        mRoot = new TrieNode();
    }

    public void clear() {
        mRoot = new TrieNode();
    }

    public void insert(String word) {
        TrieNode node = mRoot;
        for (int i = 0; i < word.length(); i++) {
            int next_index = (int) (word.charAt(i) - 'a');
            if (node.next[next_index] == null) {
                node.next[next_index] = new TrieNode();
            }
            node = node.next[next_index];
        }
        node.endmark = true;
    }

    public boolean search(String word) {
        TrieNode node = mRoot;
        for (int i = 0; i < word.length(); i++) {
            int next_index = (int) (word.charAt(i) - 'a');
            if (node.next[next_index] == null) {
                return false;
            }
            node = node.next[next_index];
        }

        return node.endmark;
    }

    public boolean startsWith(String prefix) {
        TrieNode node = mRoot;
        for (int i = 0; i < prefix.length(); i++) {
            int next_index = (int) (prefix.charAt(i) - 'a');
            if (node.next[next_index] == null) {
                return false;
            }
            node = node.next[next_index];
        }

        return true;
    }

    private static class TrieNode {
        public boolean endmark;
        public TrieNode[] next;

        public TrieNode() {
            endmark = false;
            next = new TrieNode[26];
        }
    }
}
