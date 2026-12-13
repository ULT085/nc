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
            TreeNode* cur = q.front().first;
            int max = q.front().second;
            q.pop();
            if (cur->val >= max) {
                ++res;
                max = cur->val;
            }
            if (cur->left) q.push(make_pair(cur->left, max));
            if (cur->right) q.push(make_pair(cur->right, max));
        }
        return res;
    }
};
