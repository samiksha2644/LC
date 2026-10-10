class DisjointSet{
    public:
    vector<int> rank, parent;

    DisjointSet(int n)
    {
        rank.resize(n+1, 0);
        parent.resize(n+1, 0);

        for(int i=0; i<n+1; i++)
        {
            parent[i] = i;
        }
    }

    int findUParent(int node)
    {
        if(parent[node] == node) return node;

        else return parent[node] = findUParent(parent[node]);
    }

    void unionByRank(int u, int v)
    {
        //find the ultimate parents of both nodes
        int ult_u = findUParent(u);
        int ult_v = findUParent(v);

        // if ultimate parent is same, then do nothing
        if(ult_u == ult_v) return ;

        // if ultimate parent is different, we gotta union, i.e join the smaller one to the bigger one

        //case 1: rank of ult_u is more, thus join ult_v to ult_u
        if(rank[ult_u] > rank[ult_v]) 
        {
            parent[ult_v] = ult_u; 
        }
        //case 2: rank of ult_v is more, thus join ult_u to ult_v
        else if(rank[ult_v] > rank[ult_u])
        {
            parent[ult_u] = ult_v;
        }
        //case 3: both have same ranks, thus join anyone to anyone and increase rank, since rank will increase
        else
        {
            parent[ult_v] = ult_u;
            rank[ult_u]++ ;
        }

    }

};

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) 
    {
        int V = isConnected.size();
        DisjointSet ds(V);

        // union the components from the adj matrix      
        for(int i=0; i<V; i++)
        {
            for(int j=0; j<V; j++)
            {
                if(isConnected[i][j] == 1)
                ds.unionByRank(i+1, j+1);
            }
        }

        int cnt = 0;

        for(int i=1; i<=V; i++)
        {
            if(ds.findUParent(i) == i)
                cnt++;
        }

        return cnt;
    }
};
