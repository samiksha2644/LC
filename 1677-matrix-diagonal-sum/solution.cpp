class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) 
    {
        int rows = mat.size(), cols = mat[0].size();
        int sum = 0;
        for(int i=0; i<rows; i++)
        {
            sum += mat[i][i];
        }

        for(int i=rows-1; i>=0; i--)
        {
            sum += mat[i][rows - 1 - i];
        }

        if(rows % 2 != 0)
        {
            int idx = (rows-1)/2;
            sum -= mat[idx][idx];
        }

        return sum;
    }
};
