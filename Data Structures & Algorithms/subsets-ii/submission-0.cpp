class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());
        vector<int> path;
        backtrack(nums, path, res, 0);
        return res;
    }
    void backtrack(vector<int>& nums, vector<int>& path, vector<vector<int>>& res, int idx) {
        res.push_back(path);
        if (idx == nums.size()) return;
        for (int i = idx; i < nums.size(); ++i) {
            if (i != idx && nums[i] == nums[i - 1]) continue;
            path.push_back(nums[i]);
            backtrack(nums, path, res, i + 1);
            path.pop_back();
        }
    }
};
