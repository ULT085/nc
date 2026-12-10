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
    bool isBalanced(TreeNode* root) {
        return checkHeight(root) != -1;
    }

    int checkHeight(TreeNode* n) {
        if (!n) return 0;

        int leftH = checkHeight(n->left);
        if (leftH == -1) return -1;
        int rightH = checkHeight(n->right);
        if (rightH == -1) return -1;

        if (abs(leftH - rightH) > 1) return -1;
        return max(leftH, rightH) + 1;
    }
};
