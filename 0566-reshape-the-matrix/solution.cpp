class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) 
    {
        int rows = mat.size(), cols = mat[0].size();
        if(rows * cols != r*c) return mat;
        vector<int> flattened;
        for(int i=0; i<rows; i++)
        {
            for(int j=0; j<cols; j++)
            {
                flattened.push_back(mat[i][j]);
            }
        }
        int  k=0;
        vector<vector<int>> newMatrix(r, vector<int>(c));
        for(int i=0; i<r; i++)
        {
            for(int j=0; j<c; j++)
            {
                newMatrix[i][j] = flattened[k]; k++;
            }
        }

        return newMatrix;
    }
};
