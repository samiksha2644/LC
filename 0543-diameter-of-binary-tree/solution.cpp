/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    pair<int, int> height(TreeNode* root,int &maxD)
    {
        if(root == NULL) return {0,maxD};
        
        int h_l = height(root->left, maxD).first;
        int h_r = height(root->right, maxD).first;
        
        maxD =  max(h_l + h_r , maxD);
        return {max(h_l, h_r) + 1, maxD};
    }

    int diameterOfBinaryTree(TreeNode* root) 
    {
        int maxD = 0;
        maxD = (height(root, maxD).second);
        return maxD;
    }
};
