class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) 
    {
        int m = grid.size(), n = grid[0].size();
        int rep, miss;
        vector<int>ans;
        int gridSum = 0;
        unordered_set<int>st;
        for(int i=0; i<m; i++)
        {
            for(int j=0; j<n; j++)
            {
                if( st.find(grid[i][j]) != st.end()) //the case when you find the repeated value
                {
                    rep = grid[i][j];
                    ans.push_back(rep);
                } 
                st.insert(grid[i][j]);
                gridSum = gridSum + grid[i][j];
            }
        }    

        int expSum = n*n*(n*n+1)/2;
        miss = expSum - gridSum + rep;
        ans.push_back(miss);
        return ans;
    }
};
