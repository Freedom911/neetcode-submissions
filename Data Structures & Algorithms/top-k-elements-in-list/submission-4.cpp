class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        if(nums.size() == 0)
        {
            return {};
        }    

        std::unordered_map<int,int> us;
        for(auto &e : nums)
        {
            us[e]++;
        }

        //Min Heap Which pops if we go out of k because the min value would not be in the answer
        std::priority_queue<std::pair<int,int>,std::vector<std::pair<int,int>>,std::greater<std::pair<int,int>>> pq;

        //klogk
        for(auto it : us)
        {
            pq.push({it.second,it.first});

            if(pq.size() > k)
            {
                pq.pop();
            }
        }

        vector<int> res;
        //klogk
        while(pq.empty() == false)
        {
            std::pair<int,int> pa = pq.top();
            pq.pop();
            res.push_back(pa.second);
        }

        return res;
    }
};
