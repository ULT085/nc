class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> path;
        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] == 11) continue;
            path.push_back(nums[i]);
            int tmp = nums[i];
            nums[i] = 11;
            dfs(res, nums, path);
            nums[i] = tmp;  
            path.pop_back();
        }
        return res;
    }

    void dfs(vector<vector<int>>& res, vector<int>& nums, vector<int>& path) {
        if (path.size() == nums.size()) {
            res.push_back(path);
            return;
        }
        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] == 11) continue;
            int tmp = nums[i];
            path.push_back(nums[i]);
            nums[i] = 11;
            dfs(res, nums, path);
            path.pop_back();
            nums[i] = tmp;
        }
    }
};
