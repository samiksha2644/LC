class Solution {
public:
    void solve(vector<vector<char>>& board) 
    {
        int m = board.size();
        int n = board[0].size();

       
        queue<pair<int, int>> q;
        //mark safe O's on the border
        for(int i=0; i<m; i++)
        {
            if(i == 0 || i == m-1 )
            {
                for(int j=0; j<n; j++)
                {
                    if(board[i][j] == 'O')
                    {
                        board[i][j] = 'S';
                        q.push({i, j});
                    }
                }
            }
            else 
            {
                int j = 0, k = n-1;
                if(board[i][j] == 'O') 
                {board[i][j] = 'S'; q.push({i, j}); }
                if(board[i][k] == 'O') 
                {board[i][k] = 'S'; q.push({i, k}); }
            }
        }

         while(!q.empty())
        {
            auto [r,c] = q.front();
            q.pop();

            int dr[] = {-1, 1, 0, 0};
            int dc[] = {0, 0, -1, 1};

            for(int k=0; k<4; k++)
            {
                int nr = r + dr[k];
                int nc = c + dc[k];

                if(nr>=0 && nr<m &&
                    nc>=0 && nc<n &&
                    board[nr][nc] == 'O'
                )
                {
                    board[nr][nc] = 'S';
                    q.push({nr, nc});
                }
            }
        }

        for(int i=0; i<m; i++)
        {
            for(int j=0; j<n; j++)
            {
                if(board[i][j] == 'S') board[i][j] = 'O';
                else if(board[i][j] == 'O') board[i][j] = 'X';
            }
        }
    }
};
