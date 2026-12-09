
class Solution {
public:
    vector<vector<string>> ans;

    void solve(int row, int n, vector<string>& board,
               vector<int>& col, vector<int>& left,
               vector<int>& right) {

        if (row == n) {
            ans.push_back(board);
            return;
        }

        for (int c = 0; c < n; c++) {

            if (col[c] == 0 && left[row + c] == 0 &&
                right[row - c + n - 1] == 0) {

                board[row][c] = 'Q';

                col[c] = 1;
                left[row + c] = 1;
                right[row - c + n - 1] = 1;

                solve(row + 1, n, board, col, left, right);

                board[row][c] = '.';

                col[c] = 0;
                left[row + c] = 0;
                right[row - c + n - 1] = 0;
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {

        vector<string> board(n, string(n, '.'));

        vector<int> col(n, 0);
        vector<int> left(2 * n - 1, 0);
        vector<int> right(2 * n - 1, 0);

        solve(0,n , board, col, left, right);

        return ans;
    }
};