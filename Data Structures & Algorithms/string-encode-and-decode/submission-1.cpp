class Solution {
public:

      string encode(vector<string>& strs) 
    {
        std::string finalString;

        for(int i = 0; i < strs.size(); i++)
        {
            size_t len = strs[i].length();

            

            finalString += std::to_string(len) + "#" + strs[i] + "#";
        }

        return finalString;
    }

    vector<string> decode(string s) 
    {
        int i = 0;
        std::vector<std::string> res;
        while(i < s.length())
        {
            // Find where the number ends
            int hashPos = s.find('#', i);
            
            // Extract the full number (handles "5#", "10#", "100#")
            int len = std::stoi(s.substr(i, hashPos - i));
            
            // The string starts exactly 1 character after the '#'
            res.push_back(s.substr(hashPos + 1, len));
            
            // Move i past the string and your trailing '#'
            i = hashPos + 1 + len + 1;
        }

        return res;
    }
};