class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int n = grid.size();

        // Start or destination is blocked
        if (grid[0][0] == 1 || grid[n-1][n-1] == 1)
            return -1;

        queue<pair<int,int>> q;

        q.push({0, 0});

        // Mark visited
        grid[0][0] = 1;

        int distance = 1;

        int dr[] = {-1,-1,-1,0,0,1,1,1};
        int dc[] = {-1,0,1,-1,1,-1,0,1};

        while (!q.empty()) {

            int size = q.size();

            while (size--) {

                auto [r, c] = q.front();
                q.pop();

                // Destination reached
                if (r == n-1 && c == n-1)
                    return distance;

                // Explore 8 directions
                for (int i = 0; i < 8; i++) {

                    int nr = r + dr[i];
                    int nc = c + dc[i];

                    // Check bounds and whether cell is clear
                    if (nr >= 0 && nr < n &&
                        nc >= 0 && nc < n &&
                        grid[nr][nc] == 0) {

                        q.push({nr, nc});

                        // Mark visited
                        grid[nr][nc] = 1;
                    }
                }
            }

            distance++;
        }

        return -1;
    }
};
