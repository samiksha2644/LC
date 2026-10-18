class Solution {
public:
    vector<int> lastVisitedCell(vector<vector<char>>& grid) 
    {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        int r = 0, c = 0;
        visited[r][c] = true;

        while(true)
        {
            char move = grid[r][c];

            int nr = r, nc = c;

            if(move == 'L') nc--;
            else if(move == 'R') nc++;
            else if(move == 'U') nr--;
            else if(move == 'D') nr++ ;

            if(nr >= 0 && nr < m && nc>=0 && nc<n && !visited[nr][nc])
            {
                r = nr; c = nc;

                visited[r][c] = true;
            }
            else break;
        }

        return {r, c};
    }
};
