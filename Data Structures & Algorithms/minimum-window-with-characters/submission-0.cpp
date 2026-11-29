class Solution {
public:
    string minWindow(string s, string t) 
    {
       std::unordered_map<char,int>us;
       for(auto e : t)
       {
        us[e]++;
       }

       int n = s.length();

       int l = 0;
       int r = 0;
       int count = us.size();
       int start = -1;
       int winLength = INT_MAX;
       while(r < n)
       {
        if(us.find(s[r]) != us.end())
        {
            us[s[r]]--;
            if(us[s[r]] == 0)
            {
                count--;
            }
        }

        while(count == 0)
        {
            if(us.find(s[l]) != us.end())
            {
                us[s[l]]++;
                if(us[s[l]] == 1)
                {
                    count++;

                    if(winLength > r -l + 1)
                    {
                        winLength = r -l + 1;
                        start = l;
                    }
                }
            }
            l++;
        }
        r++;
       }    
    

    if(start == -1)
    {
        return "";
    }
    return s.substr(start,winLength);
    }
};
