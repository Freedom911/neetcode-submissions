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
    int result(TreeNode *root, int &maxAns)
    {
        if(root == nullptr)
        {
            return 0;
        }

        int l = result(root->left,maxAns);
        int r = result(root->right,maxAns);

        int rootNotInvoled = std::max(root->val,root->val + std::max(l,r));

        int rootInvoled = l+r + root->val;

        maxAns = std::max(maxAns,std::max(rootNotInvoled,rootInvoled));

        return rootNotInvoled;
    }
    int maxPathSum(TreeNode* root) {
        if(!root)
        {
            return 0;
        }
        int maxAns = std::numeric_limits<int>::min();
        int ans = result(root,maxAns);
        return maxAns;
    }
};
