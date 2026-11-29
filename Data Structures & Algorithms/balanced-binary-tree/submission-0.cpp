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
    int solve(TreeNode*root,bool &isBalan)
    {
        if(root == nullptr)
        {
            return 0;
        }

        int l = solve(root->left,isBalan);
        int r = solve(root->right,isBalan);

        if(std::abs(l - r) > 1)
        {
            isBalan = false;
        }
        return std::max(l,r) + 1;
    }
    bool isBalanced(TreeNode* root) 
    {
        if(root == nullptr)
        {
            return true;
        }
        bool bIsBalanced = true;
        solve(root,bIsBalanced);
        return bIsBalanced;
    }
};

