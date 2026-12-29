#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        // need[v] stores a bitmask of all prerequisites u that must come before v
        vector<int> need(n, 0);
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            need[v] |= (1 << u);
        }

        int totalMasks = 1 << n;
        // Initialize with -1 to mark unreachable states
        vector<int> dp(totalMasks, -1);
        dp[0] = 0;

        for (int mask = 0; mask < totalMasks; ++mask) {
            // Skip states that cannot be formed via a valid topological prefix
            if (dp[mask] == -1) continue;

            // The next node will be placed at this 1-based position
            int pos = __builtin_popcount(mask) + 1;

            for (int i = 0; i < n; ++i) {
                // Check if node i is not yet placed AND all its prerequisites are in mask
                if (!(mask & (1 << i)) && (mask & need[i]) == need[i]) {
                    int nextMask = mask | (1 << i);
                    dp[nextMask] = max(dp[nextMask], dp[mask] + score[i] * pos);
                }
            }
        }

        return dp[totalMasks - 1];
    }
};

