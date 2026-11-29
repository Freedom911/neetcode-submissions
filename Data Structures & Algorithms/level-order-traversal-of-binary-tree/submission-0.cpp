class Solution {

public:
//   1
// 2    3
//4,5  6  7
//ans [[1],[2,3],[4,5,6,7]]
    vector<vector<int>> levelOrder(TreeNode* root) 
    {
       if(root == nullptr)
       {
        return {};
       }    
       std::queue<TreeNode*>q;
       std::vector<std::vector<int>>ans;
       q.push(root);
       ans.push_back({root->val});

       while(q.size() > 0)
       {
          
          int size = q.size();
          std::vector<int> res;
          for(int i = 0; i < size; i++)
          {
            TreeNode* node = q.front();
            if(node->left)
            {
                q.push(node->left);
                res.push_back(node->left->val);
            }
            if(node->right)
            {
                q.push(node->right);
                res.push_back(node->right->val);
            }
            q.pop();
        }
        if(res.size() > 0)
        ans.push_back(res);
       }
       return ans;
    }
};