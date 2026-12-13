class Solution {
private:
    // Function to check if it's safe to place a queen at board[row][col]
    bool isSafe(const vector<string>& board, int row, int col, int n) {
        // Check up in same column
        for (int i = 0; i < row; ++i)
            if (board[i][col] == 'Q') return false;

        // Check upper left diagonal
        for (int i = row-1, j = col-1; i >= 0 && j >= 0; --i, --j)
            if (board[i][j] == 'Q') return false;

        // Check upper right diagonal
        for (int i = row-1, j = col+1; i >= 0 && j < n; --i, ++j)
            if (board[i][j] == 'Q') return false;

        return true;
    }

    // Backtracking function to solve N-Queens
    void solve(int row, int n, vector<string>& board, vector<vector<string>>& res) {
        if (row == n) {
            res.push_back(board);
            return;
        }

        for (int col = 0; col < n; ++col) {
            if (isSafe(board, row, col, n)) {
                board[row][col] = 'Q';             // Place queen
                solve(row+1, n, board, res);       // Recurse for next row
                board[row][col] = '.';             // Backtrack
            }
        }
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;
        vector<string> board(n, string(n, '.'));  // n x n board initialized with '.'
        solve(0, n, board, res);
        return res;
    }
};
