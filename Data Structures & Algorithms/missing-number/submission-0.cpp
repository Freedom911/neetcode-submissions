class Solution {
public:
    int missingNumber(vector<int>& nums) 
    {
        int no = 0;
        int n = nums.size();
        for(int i = 0; i <= n; i++)
        {
            no ^= i;
        }

        for(int i = 0; i < n; i++)
        {
            no ^= nums[i];
        }

        return no;

    }
};
