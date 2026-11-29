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

    bool solve(TreeNode*tree1,TreeNode*tree2)
    {
        if(tree1 == nullptr && tree2 == nullptr)
        {
            return true;
        }
        else if( tree2 == nullptr)
        {
            return false;
        }
        else if(tree1 == nullptr)
        {
            return false;
        }
        else
        {
            return tree1->val == tree2->val && solve(tree1->left,tree2->left) && solve(tree1->right,tree2->right);
        }
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) 
    {
        if(root == nullptr)
        {
            return false;
        } 

        if(solve(root,subRoot))
        {
            return true;
        }
        return isSubtree(root->left,subRoot) || isSubtree(root->right,subRoot);
    }
};

