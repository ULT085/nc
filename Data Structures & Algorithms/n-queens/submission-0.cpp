class Solution {
public:
    vector<vector<string>> res;
    vector<bool> vert;
    vector<bool> diog1;
    vector<bool> diog2;
    vector<vector<string>> solveNQueens(int n) {
        res.clear();
        vert.assign(n, false);
        diog1.assign(2*n - 1, false);
        diog2.assign(2*n - 1, false);
        vector<string> board;
        backtrack(n, board, 0);
        return res;
    }

    void backtrack(int n, vector<string>& board, int row) {
        if (row == n) {
            res.push_back(board);
            return;
        }
        string boardRow(n, '.');
        for (int i = 0; i < n; ++i) {
            if (vert[i] || diog1[row + i] || diog2[row - i + n - 1]) continue;
            boardRow[i] = 'Q';
            diog1[row + i] = true;
            diog2[row - i + n - 1] = true;
            vert[i] = true;
            board.push_back(boardRow);
            backtrack(n, board, row + 1);
            board.pop_back();
            boardRow[i] = '.';
            diog1[row + i] = false;
            diog2[row - i + n - 1] = false;
            vert[i] = false;
        }
    }
};
