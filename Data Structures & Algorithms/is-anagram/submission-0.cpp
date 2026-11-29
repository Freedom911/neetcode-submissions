class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        
        std::vector<int> v(26,0);

        for(auto e : s)
        {
            e = std::tolower(e);
            v[(int)(e - 'a')]++;
        }

        for(auto e : t)
        {
            e = std::tolower(e);
            v[(int)(e - 'a')]--;
        }

        for(auto e : v)
        {
            if(e != 0)
            {
                return false;
            }
        }
        return true;
    }
};
