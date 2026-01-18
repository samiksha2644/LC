class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) 
    {
        int rows = matrix.size(), cols = matrix[0].size();
        vector<vector<int>> transposeMat(cols, vector<int>(rows));  //rows and columns size switched
        for(int i=0; i<rows; i++)
        {
            for(int j=0; j<cols; j++)
            {
                transposeMat[j][i] = (matrix[i][j]);
            }
        }

        return transposeMat;
    }
};
