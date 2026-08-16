class Solution {
public:
    int m, n;

    void dfs(int i, int j, vector<vector<char>>& board,
             vector<vector<int>>& vis) {
        
        // Out of bounds / not an O / already visited
        if (i < 0 || i >= m || j < 0 || j >= n ||
            board[i][j] != 'O' || vis[i][j]) {
            return;
        }

        vis[i][j] = 1;

        // Explore 4 directions
        dfs(i + 1, j, board, vis);
        dfs(i - 1, j, board, vis);
        dfs(i, j + 1, board, vis);
        dfs(i, j - 1, board, vis);
    }

    void solve(vector<vector<char>>& board) {
        m = board.size();
        n = board[0].size();

        vector<vector<int>> vis(m, vector<int>(n, 0));

        // First and last column
        for (int i = 0; i < m; i++) {
            if (board[i][0] == 'O')
                dfs(i, 0, board, vis);

            if (board[i][n - 1] == 'O')
                dfs(i, n - 1, board, vis);
        }

        // First and last row
        for (int j = 0; j < n; j++) {
            if (board[0][j] == 'O')
                dfs(0, j, board, vis);

            if (board[m - 1][j] == 'O')
                dfs(m - 1, j, board, vis);
        }

        // Capture all O's that are NOT connected to the boundary
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == 'O' && !vis[i][j]) {
                    board[i][j] = 'X';
                }
            }
        }
    }
};

