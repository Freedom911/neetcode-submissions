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

    TreeNode* FormTree(const vector<int>& preorder, const vector<int>& inorder, int istart, int iend, int pstart, int pend,
     std::unordered_map<int,int>&us)
    {

        if(istart > iend || pstart > pend)
        {
            return nullptr;
        }

        TreeNode *Root = new TreeNode(preorder[pstart]);
        int index = us[preorder[pstart]];

        int total = index - istart; //total in inorder

        Root->left = FormTree(preorder,inorder,istart,index-1,pstart+1,pstart+1+total-1,us);
         Root->right = FormTree(preorder,inorder,index+1,iend,pstart+1+total-1+1,pend,us);
         return Root;

    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        
        if(preorder.size() == 0 || inorder.size() == 0)
        {
            return nullptr;
        }

        std::unordered_map<int,int>us;
        for(size_t ind = 0 ; ind< inorder.size(); ind++)
        {
            us[inorder[ind]] = ind; 
        }

        return FormTree(preorder,inorder,0,inorder.size()-1,0,inorder.size()-1,us);

    }
};
