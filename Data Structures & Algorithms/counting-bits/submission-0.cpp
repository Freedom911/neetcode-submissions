class Solution {
public:
    int Total(uint32_t no)
    {
        if(no == 0)
        {
            return 0;
        }
        uint32_t mask = 1;
        int count = 0;
        while(no != 0)
        {
            if((mask & no) == 1)
            count++;

            no = no >> 1;
        }
        return count;
    }
    vector<int> countBits(int n) 
    {
        if(n == 0)
        {
            return {0};
        }
        
        
        std::vector<int> res;
        for(int i = 0; i <= n; i++)
        {
            uint32_t no = i;
            res.push_back(Total(i));
        }
        return res;    
    }
};
