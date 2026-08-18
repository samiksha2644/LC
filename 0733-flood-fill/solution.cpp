class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) 
    {
        queue<pair<int, int>> q;

        int m = image.size();
        int n = image[0].size();
    
        int originalColor = image[sr][sc];
        if(originalColor == color) return image;
        
        image[sr][sc] = color;
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};
        q.push({sr, sc});
        while(!q.empty())
        {     
            auto [r, c] = q.front();
            q.pop();
            for(int k=0; k<4; k++)
            {
                int nr = r + dr[k];
                int nc = c + dc[k];
                if( nr>=0 && nr<m 
                    && nc>=0 && nc<n 
                    && image[nr][nc] == originalColor)
                {
                    image[nr][nc] = color;
                    q.push({nr, nc});
                }
            }
       
        }

        return image;
    }
};
