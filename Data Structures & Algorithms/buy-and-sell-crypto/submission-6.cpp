class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=prices[0]; //Bought 1st stock
        int profit=0; //No buy or sell
        for(int i=0 ; i<prices.size(); i++){
            profit = max(profit, prices[i]-buy); //Profit if I sell on ith day
            if(prices[i]<buy) buy=prices[i]; //Buy if market is down
        }
        return profit;
    }
};
