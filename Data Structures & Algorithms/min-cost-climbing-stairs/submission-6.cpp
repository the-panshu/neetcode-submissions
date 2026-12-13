class Solution {
private:
    int helper(vector<int>& cost , int ind, vector<int>&dp){
        if(ind>=cost.size())return 0; //Goes out of bound
        if(dp[ind]!=-1)return dp[ind]; // Return from the cache

        int one=cost[ind]+ helper(cost,ind+1,dp); //Take one jump
        int two=cost[ind]+ helper(cost,ind+2,dp); //Take two jump

        return dp[ind] = min(one, two);
    }
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int>dp(n+1,-1);
        return min(helper(cost,0,dp), helper(cost,1,dp));
    }
};
