class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) 
    {
       vector<vector<int>> ans;

       if(root==NULL) return ans;

       queue<TreeNode*> q;
       q.push(root);

        bool leftToRight = true;

        while(!q.empty())
        {
            int size = q.size();
            vector<int> level(size);

            for(int i=0; i<size; i++)
            {
                TreeNode* curr = q.front();
                q.pop();
                int idx;

                if(leftToRight)
                    idx = i;
                else
                    idx = size - i - 1;

                level[idx] = curr->val;

                if(curr->left!=NULL) q.push(curr->left);
                if(curr->right!=NULL) q.push(curr->right);
            }

            ans.push_back(level);
            leftToRight = !leftToRight;
        }
            return ans;
    }
};

//  vector<vector<int>> ans;

//         if(root == NULL)
//             return ans;

//         queue<TreeNode*> q;
//         q.push(root);

//         bool leftToRight = true;

//         while(!q.empty())
//         {
//             int size = q.size();

//             vector<int> level(size);

//             for(int i = 0; i < size; i++)
//             {
//                 TreeNode* curr = q.front();
//                 q.pop();

//                 int index;

//                 if(leftToRight)
//                     index = i;
//                 else
//                     index = size - 1 - i;

//                 level[index] = curr->val;

//                 if(curr->left)
//                     q.push(curr->left);

//                 if(curr->right)
//                     q.push(curr->right);
//             }

//             ans.push_back(level);

//             leftToRight = !leftToRight;
//         }

//         return ans;
