class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //The array is not sorted
        std::unordered_map<int,int> us;

        for(int i = 0; i < nums.size(); i++)
        {
            if(us.find(target - nums[i]) != us.end())
            {
                return {us[target-nums[i]],i};
            }

            us[nums[i]] = i;
        }

        return {-1,-1};
    }
};
