class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) 
    {
        int rows = heights.size();
        int cols = heights[0].size();

        vector<vector<pair<int, int>>> adj(rows * cols);

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        // convert maatrix into adj matrix
        for(int r=0 ; r<rows; r++)
        {
            for(int c=0; c<cols; c++)
            {
                int node = r*cols + c;


                for(int i=0; i<4; i++)
                {
                    int nr = r + dr[i];
                    int nc = c + dc[i];

                    // check boundaries
                    if(nr>=0 && nr<rows &&
                       nc>=0 && nc<cols)
                    {
                        int neighbor = nr * cols + nc;

                        int edgeWeight = abs(heights[r][c] - heights[nr][nc]);

                        adj[node].push_back({neighbor, edgeWeight});
                    }

                }
            }
        }    


        // effort, node
        priority_queue<
            pair<int, int>, 
            vector<pair<int, int>>, 
            greater<pair<int, int>>
        > pq;

        vector<int> effort(rows * cols, INT_MAX);
        effort[0] = 0;
        pq.push({0,  0});

        while(!pq.empty())
        {
            auto [currEffort, currNode] = pq.top(); 
            pq.pop();

            // if we reached destination
            if(currNode == rows * cols -1) return currEffort;

            // ignore outdated state
            if(currEffort > effort[currNode]) continue;

            for(auto &[neighbor, edgeWeight] : adj[currNode])
            {
                // Effort is maximum edgeweight along the path
                int newEffort = max(currEffort, edgeWeight);

                if(newEffort < effort[neighbor])
                {
                    effort[neighbor] = newEffort;

                    pq.push({newEffort, neighbor});
                }
            }
        }

        return 0;

    }
};
