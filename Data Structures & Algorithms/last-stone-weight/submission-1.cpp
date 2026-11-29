class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        std::priority_queue<int>pq{stones.begin(),stones.end()};

        while(pq.empty() == false)
        {
            int x = pq.top();
            pq.pop();
            if(pq.empty() == true)
            {
                return x;
            }
            int y = pq.top();
            pq.pop();

            if(x != y)
            {
                pq.push(std::abs(x-y));
            }
        }

        return 0;
    }
};
