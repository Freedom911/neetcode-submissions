class Solution {
public:
    int singleNumber(vector<int>& nums) 
    {
        if(nums.size() == 0)
        {
            return -1;
        }
        int xo = nums[0];
        for(int i = 1; i < nums.size(); i++)
        {
            xo = xo ^ nums[i];
        }

        return xo;

    }
};
