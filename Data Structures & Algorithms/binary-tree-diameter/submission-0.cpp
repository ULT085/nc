/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int res = 0;
        if (!root) return 0;
        dfs(root, res);
        return res;
    }

    void dfs(TreeNode* n, int& res) {
        if (!n) return;
        dfs(n->left, res);
        dfs(n->right, res);
        res = max(length(n->left) + length(n->right), res);
    }

    int length(TreeNode* n) {
        if (!n) return 0;
        return max(length(n->left), length(n->right)) + 1;
    }
};
