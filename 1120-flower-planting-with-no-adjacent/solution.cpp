class Solution {
public:
    vector<int> gardenNoAdj(int n, vector<vector<int>>& paths) 
    {
        // Create an adj matrix
        vector<vector<int>> adj(n+1);

        for(int i=0; i<paths.size(); i++)
        {
            int u = paths[i][0];
            int v = paths[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }      
        // create a visited array
        vector<int> vis(n+1, -1);

        // CREATE ANS array
        //vector<int> ans;

        // loop through all the disconnected graph nodes

        for(int i=1; i<=n; i++)
        {
            if(vis[i] != -1) continue;

            queue<int> q;
            q.push(i);
            vis[i] = 1;

            while(!q.empty())
            {
                int curr = q.front();
                q.pop();
                int col = 1;

                for(auto &it : adj[curr])
                {   
                    // if(vis[it] == -1)
                    // {
                    //     if(vis[curr] != col)
                    //     { 
                    //         vis[it] = col; col++; //since every node has a degree of max 3, col will never cross 4;
                    //     }
                    //     else 
                    //     {
                    //         col++;
                    //         vis[it] = col;
                    //         col++;
                    //     }

                        
                    // }
                  

                  bool used[5] = {false};

                  for(auto &it : adj[curr])
                  {
                    if(vis[it] != -1)
                    {
                        used[vis[it]] = true;
                    }
                    for(int col = 1; col<=4; col++)
                    {
                        if(!used[col])
                        {
                            vis[curr] = col; break; 
                        }
                    }
                  }
                }

            }
        }  

       vector<int> ans(vis.begin() + 1, vis.begin() + n + 1);
        return ans;
    }
};
