class Solution 
{
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) 
    {
        vector<int> ans;
        int m = mat.size(), n = mat[0].size();
        int strow = 0, stcol = 0, erow = m-1, ecol = n-1;
        while(strow <= erow && stcol <= ecol)
        {
            //print toprow cells
            for(int j = stcol; j<=ecol; j++)
            {
                ans.push_back(mat[strow][j]);
            }

            //print rightcol cells
            for(int i = stcol+1; i<=erow; i++)
            {
                ans.push_back(mat[i][ecol]);
            }

            //print bottom row cells
            for(int j=ecol-1; j>=stcol; j--)
            {
                if(strow == erow) break;
                ans.push_back(mat[erow][j]);
            }

            //print left col cells
            for(int i = erow-1; i>strow; i--)
            {
                if(stcol == ecol) break;
                ans.push_back(mat[i][stcol]);
            }

            strow++, erow--, stcol++, ecol-- ;
        }

        return ans;
    }
};

