class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) 
    {
        std::stack<std::pair<int,int>> s;
        std::vector<int>res(temperatures.size());
        
        for(int i =   temperatures.size() - 1; i>= 0; --i)
        {
            while(s.empty() == false && s.top().first <= temperatures[i])
            {
                s.pop();
            }

            if(s.empty() == false)
            {
                res[i] = s.top().second - i;
            }
            else
            {
                res[i] = 0;
            }
            s.push({temperatures[i],i});
        }
        return res;
    }
};
