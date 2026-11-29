class Solution {
public:
    int characterReplacement(string s, int k) 
    {
        std::unordered_map<char,int> us;
        int maxFreq = 0;
        int l = 0, r = 0;
        int n = s.length();
        int maxL = 0;

        while(r < n)
        {
            us[s[r]]++;
            maxFreq = std::max(maxFreq,us[s[r]]);

            //if we reached thelimit of replacing the cha
            if(r - l + 1 - maxFreq >k)
            {
                us[s[l]]--;
                maxFreq = 0;
                for(auto it : us)
                {
                    maxFreq = std::max(maxFreq,it.second);
                }
                l++;
            }

            if(r - l + 1 - maxFreq <= k)
            {
               maxL = std::max(maxL,r - l + 1);
            }
            r++;
        }

        return maxL;
    }

    };
