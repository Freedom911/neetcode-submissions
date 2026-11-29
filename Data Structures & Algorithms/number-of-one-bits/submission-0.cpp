class Solution {
public:
    int hammingWeight(uint32_t n) 
    {
        uint32_t mask = 1;
        int count = 0;
        while(n != 0)
        {
            uint32_t no = mask & n;
            if(no == 1)
            {
                count++;
            }
            //right shift n
            n = n >> 1;     
        }
        return count;
    }
};
