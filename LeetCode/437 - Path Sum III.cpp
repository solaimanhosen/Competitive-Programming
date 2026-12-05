
class Solution {
    unordered_map<long, int> hashMap;
    int count;
    int target;
    void find(TreeNode* root, long sum) {
        if (root == 0) return;
        sum += root->val;
        int prefixSum = sum - target;
        if (hashMap.count(prefixSum)) {
            count += hashMap[prefixSum];
        }
        hashMap[sum]++;
        find(root->left, sum);
        find(root->right, sum);
        hashMap[sum]--;
    }
public:
    int pathSum(TreeNode* root, int targetSum) {
        count = 0;
        target = targetSum;
        hashMap[0] = 1;
        find(root, 0);
        return count;
    }
};
