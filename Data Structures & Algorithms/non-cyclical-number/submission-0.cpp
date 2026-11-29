class Solution {
public:
    //The function returns if the number is happy
    bool isHappy(int n) 
    {
        if(n == 1)
        {
            return true;
        }

        std::unordered_set<int>us;

        //eg 101
        while(n != 1)
        {
            int no = 0;
            while(n != 0)
            {
                int newNo = n %10;
                no = no + newNo * newNo;
                n = n /10;
            }
            std::cout << no << "\n";

            if(no == 1) 
            {
                return true;
            }
            else if(us.count(no) > 0)
            {
                return false;
            }
            us.insert(no);
            n = no;

        }
        return false;

    }
};