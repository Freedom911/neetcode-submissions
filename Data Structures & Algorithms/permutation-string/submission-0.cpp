class Solution {
public:
    bool checkInclusion(string s1, string s2) 
    {
        int k = s1.length();
        int n = s2.length();
        std::unordered_map<char,int>us;
        for(int i = 0; i < k; i++)
        us[s1[i]]++;

        int count = us.size();  
        int r = 0,l = 0;
        while(r < n)  
        {
            if(us.find(s2[r]) != us.end())
            {
                us[s2[r]]--;

                if(us[s2[r]] == 0)
                {
                    count--;
                }
            }

            //if we hit the window size
            if(r -l + 1 == k)
            {
                if(count == 0)
                {
                    return true;
                }

                if(us.find(s2[l]) != us.end())
                {
                    us[s2[l]]++;

                    if(us[s2[l]] == 1)
                    {
                        count++;
                    }
                }
                l++;
            }
            r++;    
        }

        return false;
        
    }
};
