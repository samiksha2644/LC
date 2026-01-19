class Solution {
public:
    bool searchInRow(vector<vector<int>>& mat, int target, int midRow, int cols) //binary search on that particular row
    {
        int start = 0, end = cols - 1;
        while(start <= end)
        {
            int mid = start + (end-start)/2;
            if(mat[midRow][mid] == target) return true;
            else if(mat[midRow][mid] < target) start = mid + 1;
            else end = mid - 1;
        }
        return false;
    }

    bool searchMatrix(vector<vector<int>>& mat, int target) 
    {
        int rows = mat.size(), cols = mat[0].size();
        //we are gonna apply binary search separately to both row and col
        int start = 0, end = rows - 1;
        while(start <= end) //binary search to 
        {
            int midRow = start + (end - start)/2;
            if(mat[midRow][0] <= target && target <= mat[midRow][cols-1])// binary search in that linear row
            {
                return searchInRow(mat, target, midRow, cols);
            }
            else if(mat[midRow][0] < target)
            {
                start = midRow + 1;
            }
            else
            {
                end = midRow - 1;
            }
        }
        return false;
    }
};
