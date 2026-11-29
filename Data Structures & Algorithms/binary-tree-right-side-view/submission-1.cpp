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
    vector<int> rightSideView(TreeNode* root) {
        if(!root)
        {
            return {};
        }
        //We Do level order Traversal
        //at each level we keep the pointer to the last node and push that in the answer
        std::queue<TreeNode*> q;
        std::vector<int> res;

        q.push(root);

        while(!q.empty())
        {
            int size = q.size();
            int lastVal = -101;
            for(int i = 0;i < size; i++)
            {
                TreeNode *node = q.front();
                q.pop();
                lastVal = node->val;

                if(node->left)
                {
                    q.push(node->left);
                   
                }
                if(node->right)
                {
                    q.push(node->right);
                }
            }
            if(lastVal != -101)
            res.push_back(lastVal);
        }
        return res;
    }
};
