class Solution {
public:

    //This function returns the best diameter for tree involving root  
    int solve(TreeNode*root,int &currentBest)
    {
        if(root == nullptr)
        {
            return 0;
        }

        int l = solve(root->left,currentBest);
        int r = solve(root->right,currentBest);

        //Now we have two choices
        //dont involve root
        int rootNotInvolved = l + r + 1;
        int rootInvolved = std::max(l,r) + 1;

        currentBest = std::max(currentBest,std::max(rootNotInvolved,rootInvolved));


        return rootInvolved;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int current = 0;
        solve(root,current);
        --current;
        
        return current;
    }
};