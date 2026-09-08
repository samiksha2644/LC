class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) 
    {
        // create an adjacency list from u source to destina
        vector<vector<pair<int, int>>> adj(n+1);
        for(auto &edge : times)
        {
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];
            adj[u].push_back({v, w});
        }

        
        priority_queue<
        pair<int,int>, 
        vector<pair<int, int>>, 
        greater<pair<int, int>>
        > 
        pq;

        // assign distances to all nodes as inf
        vector<int> dist(n+1, INT_MAX);

        // distance of starting node = 0
        dist[k] = 0;

        pq.push({0, k});

        while(!pq.empty())
        {

            auto [d, node] = pq.top();
            pq.pop();

            if (d > dist[node])
                continue;

            for(auto [neighborNode, edgeWeight] : adj[node])
            {
                if( dist[neighborNode] > edgeWeight + d)
                {
                    dist[neighborNode] = edgeWeight + d;
                    pq.push({dist[neighborNode], neighborNode});
                }
            }
        }


        // fint the farthest distance

        int ans = INT_MIN;
        for(int i=1; i<=n; i++)
        {
            if(dist[i] == INT_MAX) return -1;
            ans = max(ans, dist[i]);        
        }

        return ans;

    }
};
