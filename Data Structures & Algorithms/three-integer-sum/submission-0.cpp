class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) 
    {
        vector<vector<int>>  res;
       std::sort(nums.begin(),nums.end());
       

       for(int i = 0; i < nums.size(); i++)
       {
          int l = i+1;
          int r = nums.size() - 1;
       
            while(l < r)
            {
                if(nums[i] + nums[l] + nums[r] == 0)
                {
                    res.push_back({nums[i],nums[l],nums[r]});
                    l++;
                    r--;
                }
                else if(nums[i] + nums[l] + nums[r] < 0)
                {
                    l++;
                }
                else
                {
                    r--;
                }
            }
       }
       std::sort(res.begin(),res.end());
       res.erase(std::unique(res.begin(),res.end()),res.end());
       return res;
    }
};
