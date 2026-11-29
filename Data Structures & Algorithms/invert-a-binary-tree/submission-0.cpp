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

    void solve(TreeNode* root)
    {
       if(root == nullptr)
        {
            return;
        }    
        
        std::swap(root->left,root->right);
        solve(root->left);
        solve(root->right);  
    }

    //This Function Inverts TreeNode and swaps root->left->data
    TreeNode* invertTree(TreeNode* root) 
    {
        if(root == nullptr)
        {
            return root;
        }    
        solve(root);
        return root;
    }
};
