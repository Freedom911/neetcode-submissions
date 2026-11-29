class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        int n = s.length();
        int maxL = 0;
        int i = 0,left = 0;
        std::unordered_set<char>us;
        while(i < n)
        {
           while(us.find(s[i]) != us.end())
           {
            us.erase(s[left]);
            left++;
           }
           us.insert(s[i]);
           maxL = std::max<int>(maxL,us.size());
           i++;
        }

        return maxL;
    }
};
