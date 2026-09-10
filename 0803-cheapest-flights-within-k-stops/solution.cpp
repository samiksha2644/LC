class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) 
    {
        vector< vector< pair<int, int>>> adj(n);
        for(auto &edge : flights)
        {
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];

            adj[u].push_back({v,w});
        }

        priority_queue< tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>> > pq;

        vector<vector<int>> cost(n, vector<int>(k + 2, INT_MAX));

        pq.push({0 , 0 , src });

        //int minCostToDesti = INT_MAX;
        while(!pq.empty())
        {
            auto [c, flightsTaken, currNode] = pq.top();
            pq.pop();

           if(flightsTaken > k+1) continue;
                      
            //else if(c > cost[currNode]) continue;
            for(auto &[neighbor, costWeight] : adj[currNode])
            {
                int newCost = c + costWeight;
                int newFlights = flightsTaken + 1;
                                if(newFlights <= k + 1 &&
                   cost[neighbor][newFlights] > newCost)
                {
                    cost[neighbor][newFlights] = newCost;

                    pq.push({
                        newCost,
                        newFlights,
                        neighbor
                    });
                }

            }
        }
        
        int ans = INT_MAX;

        for(int flights = 0; flights <= k + 1; flights++)
        {
            ans = min(ans, cost[dst][flights]);
        }

        return ans==INT_MAX ? -1 : ans;
    }
};
