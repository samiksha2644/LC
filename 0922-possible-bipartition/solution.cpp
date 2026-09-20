class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) 
    {
        vector<vector<int>> adj(n+1);

        for(int i=0; i<dislikes.size(); i++)
        {
            int u = dislikes[i][0];
            int v = dislikes[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> vis(n+1, -1);

        for(int i=1; i<=n; i++)
        {
            if(vis[i] != -1) continue;

            queue<int> q;

            q.push(i);
            vis[i] = 0;

            while(!q.empty())
            {
                int curr = q.front();
                q.pop();

                for(auto &it : adj[curr])
                {
                    if(vis[it] == -1)
                    {
                        vis[it] = !vis[curr];
                        q.push(it);
                    }
                    else if(vis[it] == vis[curr])
                        return false;
                }

            }
        }

        return true;

    }
};
