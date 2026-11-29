class Solution {
public:
    int maxProfit(vector<int>& prices) {
        //thelogic is simple we want to buy the stock
        //at min price and sell at max
        //the max should be after min that is the catch

        int minPriceSoFar = prices[0];
        int currentProfit = 0;
        int maxProfit = 0;
        size_t n = prices.size();
        for(size_t i = 1; i < n; i++)
        {   
            //if we got a min price which is lower
            if(prices[i] < minPriceSoFar)
            {
                minPriceSoFar = prices[i];
                currentProfit = 0;
            }
            else
            {
                currentProfit = prices[i] - minPriceSoFar;
                maxProfit = std::max(maxProfit,currentProfit);
            }
            
        }

        return maxProfit;
    }
};
