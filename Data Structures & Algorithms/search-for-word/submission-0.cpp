class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (board[i][j] == word[0]) {
                    if (dfs(board, word, 0, i, j)) return true;
                }
            }
        }
        return false;
    }

    vector<vector<int>> d = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    bool dfs(vector<vector<char>>& board, string word, int idx, int r, int c) {
        if (idx == word.size() - 1) return true;
        board[r][c] = '*';
        for (int i = 0; i < 4; ++i) {
            int nr = r + d[i][0];
            int nc = c + d[i][1];
            if (nr < 0 || nr >= board.size() || nc < 0 || nc >= board[0].size() || board[nr][nc] != word[idx + 1]) continue;
            if (dfs(board, word, idx + 1, nr, nc)) return true;
        }
        board[r][c] = word[idx];
        return false;
    }
};
