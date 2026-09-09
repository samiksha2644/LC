class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) 
    {
        const int MOD = 1e9 + 7;
        int count = 0;

        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;

        vector<vector<pair<long long,int>>> adj(n);

        for(auto &it : roads)
        {
            int u = it[0];
            int v = it[1];
            int w = it[2];

            adj[u].push_back({v,w});
            adj[v].push_back({u, w});
        }

        vector<long long> distance(n, LLONG_MAX);
        vector<int> ways(n, 0);

        ways[0] = 1;

        distance[0] = 0;

        pq.push({0, 0});

        while(!pq.empty())
        {
            auto [d, node] = pq.top();
            pq.pop();

            if(d > distance[node]) continue;

            for(auto &[neighbor, weight] : adj[node])
            {
                // ignore outdated entry

                if(distance[neighbor] > d + weight)
                {
                    distance[neighbor] = d + weight;
                    ways[neighbor] = ways[node];
                    pq.push({distance[neighbor], neighbor});
                }
                else if(distance[neighbor] == d + weight)
                {
                    ways[neighbor] =
                        (ways[neighbor] + ways[node]) % MOD;   
                }
            }
        }

        return ways[n-1];
    }
};
