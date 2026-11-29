class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        std::unordered_set<int>us(nums.begin(),nums.end());

        int maxL = 0;
        
        int count = 1;
        for(int i = 0; i <nums.size(); i++)    
        {
            if(us.find(nums[i] - 1) == us.end())
            {
                count = 1;
                int elem = nums[i] + 1;
                 while(us.find(elem) != us.end())
                 {
                    count++;
                    elem++;
                 }
                 maxL = std::max(maxL,count);
            }
           
        }
        return maxL;
    }
};
