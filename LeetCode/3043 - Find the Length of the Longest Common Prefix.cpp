class Solution {
    class TreeNode {
    public:
        TreeNode* next[10];

        TreeNode() {
            for (int i = 0; i < 10; ++i) {
                next[i] = NULL;
            }
        }

        ~TreeNode() {
            for (int i = 0; i < 10; ++i) {
                delete next[i];
            }
        }
    };

    class TrieTree {
    public:
        TreeNode* root;

        TrieTree() {
            root = new TreeNode();
        }

        ~TrieTree() {
            delete root;
        }

        void addStr(string str) {
            TreeNode* curr = root;

            for (int i = 0; i < str.size(); ++i) {
                int index = (int) (str[i] - '0');
                if (curr->next[index] == NULL) {
                    curr->next[index] = new TreeNode();
                }
                curr = curr->next[index];
            }
        }

        int findMaximumLengthOfPrefix(string str) {
            TreeNode* curr = root;
            int len = 0;

            for (int i = 0; i < str.size(); ++i) {
                int index = (int) (str[i] - '0');
                if (curr->next[index] == NULL) break;
                curr = curr->next[index];
                len += 1;
            }

            return len;
        }
    };

public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        TrieTree* tree = new TrieTree();
        for (int i = 0; i < arr1.size(); ++i) {
            tree->addStr(to_string(arr1[i]));
        }

        int maxLen = 0;
        for (int i = 0; i < arr2.size(); ++i) {
            maxLen = max(maxLen, tree->findMaximumLengthOfPrefix(to_string(arr2[i])));
        }

        delete tree;

        return maxLen;
    }
};
