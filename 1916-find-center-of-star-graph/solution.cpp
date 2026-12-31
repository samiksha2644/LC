class Solution {
public:
    int findCenter(vector<vector<int>>& edges) 
    {
        int node1, node2, node3, node4;

            node1 = edges[0][0];
            node2 = edges[0][1];

            node3 = edges[1][0];
            node4 = edges[1][1];
            return (node1==node3 || node1==node4) ? node1 : node2;
      }
};
