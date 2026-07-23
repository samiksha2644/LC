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

    int minHeightFun(TreeNode* root, int minHeight)
    {
        if(root==NULL) return 0;
        int leftHeight = minHeightFun(root->left, minHeight);
        int rightHeight = minHeightFun(root->right, minHeight);

        if(leftHeight==0)
            minHeight = rightHeight;
        else if(rightHeight==0)
            minHeight = leftHeight;
        else
            minHeight = min(leftHeight, rightHeight);

        return minHeight+1;
    }

    int minDepth(TreeNode* root) 
    {
        int minHeight = 0;
        return minHeightFun(root, minHeight);
    }
};
