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
    int goodNodes(TreeNode* root) {

        if(root == nullptr)
        {
            return -1;
        }

        //doing level order traversal
        std::queue<std::pair<TreeNode*,int>>q;
        q.push({root,-101});
        int count = 0;

        while(!q.empty())
        {
            int size = q.size();
            for(int i = 0; i < size; i++)
            {
                TreeNode * node = q.front().first;
                int parentMax = q.front().second;
                q.pop();

                if(node->val >= parentMax)
                {
                    count++;
                }

                if(node->left)
                {
                    q.push({node->left,std::max(node->val,parentMax)});
                }
                if(node->right)
                {
                    q.push({node->right,std::max(node->val,parentMax)});
                }
            }

            
        }
        return count;


        
    }
};
