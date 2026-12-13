class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=prices[0];
        int profit=0;

        for(auto it: prices){
            profit=max(profit,it-buy);
            buy=min(buy,it);
        }
        return profit;
    }
};
