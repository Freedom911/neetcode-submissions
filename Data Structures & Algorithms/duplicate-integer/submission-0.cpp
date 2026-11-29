class Solution {
public:
    bool hasDuplicate(vector<int>& nums) 
    {
        std::unordered_set<int> us;
        for(auto e : nums)
        {
            if(us.find(e) != us.end())
            {
                return true;
            }
            us.insert(e);
        }
        return false;

    }
};