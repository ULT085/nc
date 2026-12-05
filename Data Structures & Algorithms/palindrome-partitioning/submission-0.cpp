class Solution {
public:
    vector<vector<string>> res;
    vector<vector<string>> partition(string s) {
        res.clear();
        vector<string> path;
        backtrack(s, 0, path);
        return res;
    }

    bool isPalindrome(string& s) {
        int left = 0;
        int right = s.size() - 1;
        while (left < right) {
            if (s[left] != s[right]) return false;
            left++;
            right--;
        }
        return true;
    }

    void backtrack(string& s, int idx, vector<string>& path) {
        if (idx == s.size()) {
            res.push_back(path);
            return;
        }

        for (int i = 1; idx + i <= s.size(); ++i) {
            string ss = s.substr(idx, i);
            if (isPalindrome(ss)) {
                path.push_back(ss);
                backtrack(s, idx + i, path);
                path.pop_back();
            }
        }
    }
};
