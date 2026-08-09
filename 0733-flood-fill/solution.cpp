#include <vector>

class Solution {
private:
    void dfs(std::vector<std::vector<int>>& image, int r, int c, int startColor, int newColor, int rows, int cols) {
        // Base cases: out of bounds or pixel does not match the starting color
        if (r < 0 || r >= rows || c < 0 || c >= cols || image[r][c] != startColor) {
            return;
        }

        // Update the pixel color
        image[r][c] = newColor;

        // Recursively visit all 4-directional neighbors
        dfs(image, r + 1, c, startColor, newColor, rows, cols); // Down
        dfs(image, r - 1, c, startColor, newColor, rows, cols); // Up
        dfs(image, r, c + 1, startColor, newColor, rows, cols); // Right
        dfs(image, r, c - 1, startColor, newColor, rows, cols); // Left
    }

public:
    std::vector<std::vector<int>> floodFill(std::vector<std::vector<int>>& image, int sr, int sc, int color) {
        int startColor = image[sr][sc];

        // Avoid infinite loop if the starting pixel is already the target color
        if (startColor == color) {
            return image;
        }

        int rows = image.size();
        int cols = image[0].size();

        dfs(image, sr, sc, startColor, color, rows, cols);

        return image;
    }
};

