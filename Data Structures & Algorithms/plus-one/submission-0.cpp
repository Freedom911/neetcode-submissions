class Solution {
public:
   //eg 1 2 3 4 + 1
   // 1 2 3 4 5
   //9 9 9 + 1
   //1 0 0 0
   //4 3 2 1
   //9 + 3 = 12
   //digit = digit % 10
   //carry / 10
    vector<int> plusOne(vector<int>& digits) 
    {
        //we first reverse
        vector<int>res{digits};
        std::reverse(res.begin(),res.end());
        int carry = 1;

        for(int i = 0; i < res.size(); i++)
        {
            int sum = res[i] + carry;
            res[i] = sum % 10;
            carry = sum / 10;
        }
        //1 2 3 
        //carry is 18
        //so 1 2 3 1 8
        while(carry != 0)
        {
            res.push_back(carry % 10);
            carry = carry/10;
        }
        std::reverse(res.begin(),res.end());
        return res;
    }
};
