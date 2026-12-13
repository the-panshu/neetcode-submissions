class Solution {
private:
    int dfs(int i, bool buying, vector<int>& prices, vector<vector<int>>&dp){
        if(i>=prices.size())return 0;
        if(dp[i][buying]!=-1)return dp[i][buying];

        if(buying){ //buying is True = Ready to buy
            int buy = dfs(i+1, !buying, prices, dp) - prices[i];
            int cooldown = dfs(i+1, buying, prices, dp);
            return dp[i][buying]= max(buy, cooldown);
        }else{ //buying is False = Ready for sale
            int sell = dfs(i+2, !buying, prices, dp) + prices[i];
            int cooldown = dfs(i+1, buying, prices, dp);
            return dp[i][buying]= max(sell, cooldown);
        }
    }
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>>dp(n, vector<int>(2,-1));
        return dfs(0, true, prices, dp);
    }
};
