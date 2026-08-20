class Solution {
public:

    bool dfs(int i, vector<int> &vis, vector<vector<int>> &graph)
    {
        if(vis[i] == 1) return false;
        else if(vis[i] == 2) return true;

        vis[i] = 1;

        for(auto &next : graph[i])
        {
            if(!dfs(next, vis, graph)) return false;
        }

        vis[i] = 2;

        return true;


    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) 
    {
        vector<int> vis(numCourses, 0);
        vector<vector<int>> graph(numCourses);

        for(auto &p: prerequisites)
        {
            int course = p[0];
            int pre = p[1];

            graph[pre].push_back(course);
        }


        for(int i=0; i<numCourses; i++)
        {
            if(!dfs(i, vis, graph))
            {
                return false;
            }
        }

        return true;
    }
};


