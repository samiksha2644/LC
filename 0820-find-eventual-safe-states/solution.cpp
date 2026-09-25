class Solution {
public:

    bool dfs(int node, vector<vector<int>>& graph,
             vector<int>& vis, vector<int>& pathVis)
    {
        vis[node] = 1;
        pathVis[node] = 1;

        for(auto &it : graph[node])
        {
            // Not visited
            if(vis[it] == 0)
            {
                if(dfs(it, graph, vis, pathVis))
                    return true;
            }

            // Already present in current DFS path
            else if(pathVis[it] == 1)
            {
                return true;
            }
        }

        // Remove from current DFS path
        pathVis[node] = 0;

        return false;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph)
    {
        int n = graph.size();

        vector<int> vis(n, 0);
        vector<int> pathVis(n, 0);

        vector<int> ans;

        for(int i = 0; i < n; i++)
        {
            if(vis[i] == 0)
            {
                dfs(i, graph, vis, pathVis);
            }
        }

        // A node is safe if it is not part of a
        // path that leads to a cycle.
        for(int i = 0; i < n; i++)
        {
            if(pathVis[i] == 0)
                ans.push_back(i);
        }

        return ans;
    }
};
