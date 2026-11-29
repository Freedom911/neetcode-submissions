class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        std::vector<std::vector<std::string>>res;
        std::vector<int> v(26,0);
        std::map<std::vector<int>,std::vector<std::string>>us;
        for(std::string s : strs)
        {
            std::vector<int> v(26,0);
            for(char c : s)
            {
                v[int(c - 'a')]++;
            }
            
            us[v].push_back(s);
        }

        for(auto e : us)
        {
            res.push_back(e.second);
        }
        return res;
    }
};
