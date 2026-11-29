class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) 
    {
       std::list<int> li;//so the list only stores the maximum in order
       int l = 0,r = 0;
       int n = nums.size();  
       std::vector<int>res;

       while(r < n)
       {
          while(li.empty() == false && li.back() < nums[r])
          {
            li.pop_back();
          }
          li.push_back(nums[r]);

          if(r -l + 1 == k)
          {
            res.push_back(li.front());

            if(li.front() == nums[l])
            {
                li.pop_front();
            }
            l++;
          }
          r++;
       }

       return res;  

    }
};
