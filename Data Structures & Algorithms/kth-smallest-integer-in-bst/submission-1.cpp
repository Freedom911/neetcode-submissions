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

    void MorrisTraversal(TreeNode*Root, int &k,int &elem)
    {
	    TreeNode*Curr = Root;
        
        while(Curr)
        {
            if(Curr->left == nullptr)
            {
                k--;
                if(k == 0)
                {
                    elem = Curr->val;
                    return;
                }
                Curr = Curr->right;
            }
            else
            {
                TreeNode *prev = Curr->left;

                //Linking thinkg
                while(prev->right && prev->right != Curr)
                {
                    prev = prev->right;
                }

                //now prev right can be null or pointing to curr
                if(prev->right == nullptr)
                {
                    prev->right = Curr;
                    Curr = Curr->left;
                }
                else
                {
                    //Link already there just delete
                    prev->right = nullptr;

                    k--;
                    if(k == 0)
                    {
                        elem = Curr->val;
                        return;
                    }
                    Curr = Curr->right;

                }
            }
        }
    }

    void inorder(TreeNode *root,int &k,int &elem)
    {
        if(root == nullptr)
        {
            return;
        }



        inorder(root->left,k,elem);
        k--;
        
        if(k == 0)
        {
            elem = root->val;
            return;
        }

        inorder(root->right,k,elem);

    }
    int kthSmallest(TreeNode* root, int k) {
        
        if(root == nullptr|| k == 0)
        {
            return -1;
        }

        int elem = -1;
        MorrisTraversal(root,k,elem);
        return elem;
        
    }
};
