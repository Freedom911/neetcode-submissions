/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution
{
public:
    Node *cloneGraph(Node *root)
    {

        if (root == nullptr)
        {
            return nullptr;
        }

        std::unordered_map<int, Node *> us;
        Node *copyNode = new Node(root->val);
        us[copyNode->val] = copyNode;
        std::queue<Node *> q;
        q.push(root);
        std::vector<int> vis(100, 0);
        vis[root->val] = 1;

        while (q.empty() == false)
        {
            Node *top = q.front();
            q.pop();
            int par = top->val;

            vector<Node *> neighbors = top->neighbors;
            for (auto it : neighbors)
            {
                int val = it->val;
                if (vis[val] == 0)
                {
                    vis[val] = 1;
                    q.push(it);
                }
                // value not present then crete and add
                if (us.find(val) == us.end())
                {
                    us[val] = new Node(val);
                }
                us[par]->neighbors.push_back(us[val]);
            }
        }

        return copyNode;
    }
};
