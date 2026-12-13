class Solution {
private:
    int dfs(int i, bool buying, vector<int>& prices){
        if(i>=prices.size())return 0;

        if(buying){
            int buy = dfs(i+1, !buying, prices) - prices[i];
            int cooldown = dfs(i+1, buying, prices);
            return max(buy, cooldown);
        }else{
            int sell = dfs(i+2, !buying, prices) + prices[i];
            int cooldown = dfs(i+1, buying, prices);
            return max(sell, cooldown);
        }
    }
public:
    int maxProfit(vector<int>& prices) {
        return dfs(0, true, prices);
    }
};
