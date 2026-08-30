class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        queue<int> q;
        vector<int> color(graph.size(), -1);

        for(int i=0; i<graph.size(); i++)
        {
            if(color[i] != -1) continue;
            q.push(i);
            color[i] = 0;
            while(!q.empty())
            {
                auto front = q.front();
                q.pop();

                for(auto it: graph[front])
                {
                    if(color[it] == -1) { color[it] = !color[front]; q.push(it);}
                    else if(color[it] == color[front]) return false;
                }
            }
        }

        return true;
    }
};
