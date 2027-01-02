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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> m; // value -> inorder idx
        for (int i = 0; i < inorder.size(); ++i) m[inorder[i]] = i;
        return build(preorder, inorder, m, 0, 0, preorder.size());
    }

    TreeNode* build(vector<int>& preorder, vector<int>& inorder, unordered_map<int, int>& m, int ps, int is, int len) {
        if (len == 0) return nullptr;
        TreeNode* root = new TreeNode(preorder[ps]);
        int k = m[preorder[ps]] - is;
        root->left = build(preorder, inorder, m, ps + 1, is, k);
        root->right = build(preorder, inorder, m, ps + k + 1, is + k + 1, len - k - 1);
        return root;
    }
};
