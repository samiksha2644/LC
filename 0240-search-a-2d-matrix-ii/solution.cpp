class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int target) 
    {
        int m = mat.size(), n = mat[0].size();
        int mid = mat[0][n-1];
        int r = 0, c = n-1; 
        while(c >= 0 && r < m)
        {
            mid = mat[r][c];
            if(target == mid) return true;
            else if(target < mid) c-- ;
            else if(target > mid) r++ ;
        }  
        return false;
    }
};
