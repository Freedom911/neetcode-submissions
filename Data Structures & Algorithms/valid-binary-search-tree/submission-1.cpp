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


    bool isValidBST(TreeNode* root) {
        
        if(root == nullptr)
        {
            return true;
        }

        bool correct = isValidBST(root->left);
        if(!correct || m_max >= root->val)
        {
            return false;
        }
        m_max = std::max(m_max,root->val);
        correct = correct && isValidBST(root->right);
        return correct; 
    }

    private:
    int m_max {std::numeric_limits<int>::min()};
};
