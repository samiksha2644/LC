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
class Solution 
{
public:

    bool mirror(TreeNode* Lroot, TreeNode* Rroot)
    {
        if(Lroot==NULL && Rroot==NULL) return true;
        if(Lroot==NULL || Rroot==NULL) return false;
        if(Lroot->val!=Rroot->val) return false;
        return mirror(Lroot->left, Rroot->right) && mirror(Lroot->right,Rroot->left) ;
    }

    bool isSymmetric(TreeNode* root)
    {
        if(root == NULL) return true;

        return mirror(root->left, root->right); 
    }

};
