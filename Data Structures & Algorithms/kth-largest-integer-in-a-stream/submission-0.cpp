class KthLargest {
public:
    KthLargest(int k, vector<int>& nums):pq(nums.begin(),nums.end())
    {
        m_k = k;
        while (pq.size() > m_k) {
            pq.pop();
        }
    }
    
    int add(int val) 
    {
        pq.push(val);
        
        if(pq.size() > m_k)
        {
            pq.pop();
        }
        return pq.top();
    }
    //min Heap
    std::priority_queue<int,std::vector<int>,std::greater<int>>pq;
    int m_k;
};
