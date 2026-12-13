class Solution {
private:
    int helper(vector<int>& cost , int ind, vector<int>&dp){
        if(ind>=cost.size())return 0;
        int left=cost[ind]+ helper(cost,ind+1,dp);
        int right=cost[ind]+ helper(cost,ind+2,dp);

        if(dp[ind]!=-1)return dp[ind];
        return dp[ind] = min(left,right);
    }
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int>dp(n+1,-1);
        return min(helper(cost,0,dp), helper(cost,1,dp));
    }
};
