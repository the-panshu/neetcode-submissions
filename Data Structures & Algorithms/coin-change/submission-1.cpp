class Solution {
private:
    int helper(vector<int>& coins, int amount, vector<int>& dp){
        if(amount==0) return 0;
        if(amount<0)return 1e9;
        int ans=1e9;
        if(dp[amount]!=-1)return dp[amount];

        for(int it: coins){
            ans = min(ans, 1+helper(coins,amount-it, dp));
        }

        return dp[amount]=ans;
    }
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int>dp(amount+1,-1);
        int ans = helper(coins,amount,dp);
        return ans>=1e9 ? -1 : ans;
    }
};
