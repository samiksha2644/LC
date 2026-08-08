class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        queue<pair<int, int>> q;
        int freshCount = 0;

        // Step 1: Initialize queue with all rotten oranges and count fresh ones
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 2) {
                    q.push({r, c});
                } else if (grid[r][c] == 1) {
                    freshCount++;
                }
            }
        }

        // If there are no fresh oranges initially, 0 minutes are needed
        if (freshCount == 0) return 0;

        int minutes = 0;
        vector<pair<int, int>> directions = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

        // Step 2: BFS traversal level by level (per minute)
        while (!q.empty() && freshCount > 0) {
            int size = q.size();
            bool rottedAny = false;

            for (int i = 0; i < size; ++i) {
                auto [row, col] = q.front();
                q.pop();

                for (auto [dx, dy] : directions) {
                    int nRow = row + dx;
                    int nCol = col + dy;

                    // Check boundaries and if the cell has a fresh orange
                    if (nRow >= 0 && nRow < rows && nCol >= 0 && nCol < cols && grid[nRow][nCol] == 1) {
                        grid[nRow][nCol] = 2; // Make it rotten
                        q.push({nRow, nCol});
                        freshCount--;
                        rottedAny = true;
                    }
                }
            }

            if (rottedAny) {
                minutes++;
            }
        }

        // Step 3: Check if all fresh oranges have rotted
        return freshCount == 0 ? minutes : -1;
    }
};

