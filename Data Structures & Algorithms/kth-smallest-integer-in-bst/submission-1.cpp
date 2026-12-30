class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        int ans = 0;
        tra(root, k, ans);
        return ans;
    }

    void tra(TreeNode* root, int& k, int& ans) {
        // 1. 空指標防護 + 已找到答案時直接終止
        if (!root || k == 0) return;

        tra(root->left, k, ans);
        // 2. 若在左子樹已找到答案，直接剪枝返回，不再處理當前節點與右子樹
        if (k == 0) return;

        // 3. 直接遞減 k，省去 cnt 變數
        if (--k == 0) {
            ans = root->val;
            return;
        }

        tra(root->right, k, ans);
    }
};
