class Solution {
public:

    //The function returns the cost
    int solve(int index,int n,vector<int>& cost,std::vector<int> &t)

    {
        //Some Base case
        //There is only one way
        if(index == n - 1)
        {
            return cost[index];
        }
        else if(index >= n) //the answer
        {
            return 0;
        }

        if(t[index] != -1)
        {
            return t[index];
        }

        //Induction step
        return t[index] = std::min(cost[index] + solve(index + 1,n,cost,t),cost[index] + solve(index + 2,n,cost,t));
    }

    int minCostClimbingStairs(vector<int>& cost) 
    {
           std::vector<int> t(cost.size() + 1,-1);
           return std::min(solve(0,cost.size(),cost,t),solve(1,cost.size(),cost,t)); 
    }
};
