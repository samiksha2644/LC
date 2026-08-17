class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) 
    {
        int m = grid.size();
        int n = grid[0].size();

        int freshOranges = 0;
        int minutes = 0;

        queue<pair<int, int>> q;

        for(int i=0; i<m; i++)
        {
            for(int j=0; j<n; j++)
            {
                if(grid[i][j] == 2)
                q.push({i, j});

                else if(grid[i][j] == 1)
                freshOranges++ ;    
            }
        }

        if(freshOranges == 0) return 0;

        while(!q.empty() && freshOranges > 0)
        {
            int size = q.size();
           
            while(size--)
            {
                 auto [r,c] = q.front();
                 q.pop();

                int dr[] = {-1, 1, 0, 0};
                int dc[] = {0, 0, -1, 1};

                for(int k=0; k<4; k++)
                {
                    int nr = dr[k] + r;
                    int nc = dc[k] + c;

                    if(nr>=0 && nr<m && nc>=0 && nc<n && grid[nr][nc] == 1)
                    {
                        grid[nr][nc] = 2;
                        freshOranges-- ;
                        q.push({nr, nc});
                    }
                } 
            }

            minutes++ ;
        }

        if(freshOranges>0) return -1;

        return minutes;
    }
};
