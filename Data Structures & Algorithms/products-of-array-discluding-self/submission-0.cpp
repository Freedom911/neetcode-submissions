class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        //the first thing that come in mind is we get total prdocut and keep dividing by current
        //but this fails with 0 . as 0 removes any history
        //so we use the concept of prefix and suffix array
        //prefix array contains multiplication of all numbers except current from previous
        //suffix array contains multiplication of all numbers on right side except current
        std::vector<int> pre(nums.size(),1);
        std::vector<int> suf(nums.size() ,1);
        int totalProduct = 1,totalRightProduct = 1;
        int n = nums.size();
        int j = n - 1;
        for(int i = 0; i < n; i++)
        {
            pre[i] = totalProduct;
            totalProduct *= nums[i];

            suf[j] = totalRightProduct;
            totalRightProduct *= nums[j];
            j--;
        }

        vector<int> res;
        for(int i = 0; i < n; i++)
        {
            res.push_back(pre[i] * suf[i]);
        }

        return res;


    }
};
