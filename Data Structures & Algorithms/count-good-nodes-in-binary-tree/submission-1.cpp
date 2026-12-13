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
    int goodNodes(TreeNode* root) {
        queue<pair<TreeNode*, int>> q; // node, max
        q.push({root, INT_MIN});
        int res = 0;
        while (!q.empty()) {
            auto [cur, max] = q.front();
            q.pop();
            if (cur->val >= max) {
                ++res;
                max = cur->val;
            }
            if (cur->left) q.push({cur->left, max});
            if (cur->right) q.push({cur->right, max});
        }
        return res;
    }
};
