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
    int kthSmallest(TreeNode* root, int k) {
        int cnt = 0;
        int ans = 0;
        tra(root, k, cnt, ans);
        return ans;
    }

    void tra(TreeNode* root, int k, int& cnt, int& ans) {
        if (root->left) tra(root->left, k, cnt, ans);
        cnt++;
        if (k == cnt) {
            ans = root->val;
            return;
        }
        if (root->right) tra(root->right, k, cnt, ans);
    }
};
