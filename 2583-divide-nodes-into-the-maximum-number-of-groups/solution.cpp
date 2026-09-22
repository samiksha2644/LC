class Solution {
public:

    // Returns the number of BFS levels starting from src
    int bfsLevels(int src, vector<vector<int>>& adj, int n)
    {
        vector<int> vis(n + 1, -1);

        queue<int> q;
        q.push(src);
        vis[src] = 1;

        int groups = 0;

        while(!q.empty())
        {
            int levelSize = q.size();
            groups++;

            while(levelSize--)
            {
                int curr = q.front();
                q.pop();

                for(auto &neighbor : adj[curr])
                {
                    if(vis[neighbor] == -1)
                    {
                        vis[neighbor] = 1;
                        q.push(neighbor);
                    }
                }
            }
        }

        return groups;
    }

    int magnificentSets(int n, vector<vector<int>>& edges) 
    {
        // -----------------------------------
        // 1. Build adjacency list
        // -----------------------------------
        vector<vector<int>> adj(n + 1);

        for(auto &edge : edges)
        {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }


        // -----------------------------------
        // 2. Check if graph is bipartite
        // -----------------------------------
        vector<int> color(n + 1, -1);

        for(int i = 1; i <= n; i++)
        {
            if(color[i] != -1)
                continue;

            queue<int> q;
            q.push(i);
            color[i] = 0;

            while(!q.empty())
            {
                int curr = q.front();
                q.pop();

                for(auto &neighbor : adj[curr])
                {
                    // Not colored yet
                    if(color[neighbor] == -1)
                    {
                        color[neighbor] = 1 - color[curr];
                        q.push(neighbor);
                    }

                    // Same color -> odd cycle -> not bipartite
                    else if(color[neighbor] == color[curr])
                    {
                        return -1;
                    }
                }
            }
        }


        // -----------------------------------
        // 3. Find maximum groups
        //    for every connected component
        // -----------------------------------

        int answer = 0;

        // Find each connected component
        vector<int> componentVisited(n + 1, 0);

        for(int i = 1; i <= n; i++)
        {
            if(componentVisited[i])
                continue;

            // Find all nodes belonging to this component
            vector<int> component;

            queue<int> q;
            q.push(i);
            componentVisited[i] = 1;

            while(!q.empty())
            {
                int curr = q.front();
                q.pop();

                component.push_back(curr);

                for(auto &neighbor : adj[curr])
                {
                    if(!componentVisited[neighbor])
                    {
                        componentVisited[neighbor] = 1;
                        q.push(neighbor);
                    }
                }
            }


            // Find maximum BFS levels in this component
            int maxGroups = 0;

            for(auto &node : component)
            {
                maxGroups = max(
                    maxGroups,
                    bfsLevels(node, adj, n)
                );
            }

            // Add this component's contribution
            answer += maxGroups;
        }

        return answer;
    }
};
