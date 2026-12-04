class Solution {
public:
    vector<string> res;
    vector<string> generateParenthesis(int n) {
        res.clear();
        string s;
        backtrack(s, n, 0, 0);
        return res;
    }

    void backtrack(string& s, int n, int left, int right) {
        if (s.size() == n * 2) {
            res.push_back(s);
            return;
        }
        // (
        if (left < n) {
            s += "(";
            backtrack(s, n, left + 1, right);
            s.pop_back();
        }
        // )
        if (left > right) {
            s += ")";
            backtrack(s, n, left, right + 1);
            s.pop_back();
        }
    }
};
