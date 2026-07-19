#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <queue>

using namespace std;

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
private:
    // Helper function to map each node to its parent using DFS
    void populateParentMap(TreeNode* node, TreeNode* parent, unordered_map<TreeNode*, TreeNode*>& parentMap) {
        if (!node) return;
        
        if (parent) {
            parentMap[node] = parent;
        }
        
        populateParentMap(node->left, node, parentMap);
        populateParentMap(node->right, node, parentMap);
    }

public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int> result;
        if (!root || !target) return result;

        // Step 1: Map child nodes to their parents
        unordered_map<TreeNode*, TreeNode*> parentMap;
        populateParentMap(root, nullptr, parentMap);

        // Step 2: BFS traversal radiating outward from the target node
        queue<TreeNode*> q;
        unordered_set<TreeNode*> visited;

        q.push(target);
        visited.insert(target);

        int currentDistance = 0;

        while (!q.empty()) {
            int size = q.size();

            // If target distance reached, harvest all nodes in the current queue level
            if (currentDistance == k) {
                for (int i = 0; i < size; i++) {
                    result.push_back(q.front()->val);
                    q.pop();
                }
                return result;
            }

            for (int i = 0; i < size; i++) {
                TreeNode* current = q.front();
                q.pop();

                // 1. Traverse Left
                if (current->left && visited.find(current->left) == visited.end()) {
                    visited.insert(current->left);
                    q.push(current->left);
                }

                // 2. Traverse Right
                if (current->right && visited.find(current->right) == visited.end()) {
                    visited.insert(current->right);
                    q.push(current->right);
                }

                // 3. Traverse Upward (Parent)
                if (parentMap.find(current) != parentMap.end()) {
                    TreeNode* parent = parentMap[current];
                    if (visited.find(parent) == visited.end()) {
                        visited.insert(parent);
                        q.push(parent);
                    }
                }
            }
            currentDistance++;
        }

        return result;
    }
};

