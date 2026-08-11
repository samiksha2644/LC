class Solution {
public:
    int count = 0;
    void dfs(int node, vector<int> &vis, vector<vector<int>>& isConnected, int totalNodes)
    {
        vis[node] = 1;
        for(int i=0; i<totalNodes; i++)
        {
            // for(int j=0; j<totalNodes; j++)
            // {
                if(isConnected[node][i] == 1 && !vis[i]) //there is a connection between (node) & (j+1)
                {
                    dfs(i, vis, isConnected, totalNodes);                        
                }
            // }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) 
    {
        int totalNodes = isConnected.size();
    
        vector<int> vis(totalNodes,0);
        //int curr = 0;
        for(int i=0; i<totalNodes; i++)
        {
            if(!vis[i]) 
            {
                count++ ;
                dfs(i, vis, isConnected, totalNodes);   
            }    
                               
        }
             
        return count;
    }
};
