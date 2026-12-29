class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;
        vector<string> board(n, string(n, '.'));

        vector<bool> col(n), d1(2 * n - 1), d2(2 * n - 1);

        function<void(int)> solve = [&](int r) {
            if (r == n) {
                res.push_back(board);
                return;
            }

            for (int c = 0; c < n; c++) {
                int a = r - c + n - 1, b = r + c;
                if (col[c] || d1[a] || d2[b]) continue;

                col[c] = d1[a] = d2[b] = true;
                board[r][c] = 'Q';

                solve(r + 1);

                board[r][c] = '.';      
                col[c] = d1[a] = d2[b] = false;
            }
        };



        solve(0);
        return res;
    }
};