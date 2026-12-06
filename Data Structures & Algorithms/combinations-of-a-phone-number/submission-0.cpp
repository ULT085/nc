class Solution {
public:
    vector<string> res;
    vector<vector<char>> map = {{}, {}, {'a', 'b', 'c'}, {'d', 'e', 'f'}, {'g', 'h', 'i'}, {'j', 'k', 'l'}, {'m', 'n', 'o'}, {'p', 'q', 'r', 's'}, {'t', 'u', 'v'}, {'w', 'x', 'y', 'z'}};
    vector<string> letterCombinations(string digits) {
        if (digits.size() == 0) return {};
        res.clear();
        string path;
        backtrack(digits, path, 0);
        return res;
    }

    void backtrack(string& digits, string& path, int idx) {
        if (idx == digits.size()) {
            res.push_back(path);
            return;
        }

        int d = digits[idx] - '0';
        for (char c : map[d]) {
            path += c;
            backtrack(digits, path, idx + 1);
            path.pop_back();
        }
    }
};
