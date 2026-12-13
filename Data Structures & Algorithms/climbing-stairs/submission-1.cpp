class Solution {
private:
    int helper(int ind,vector<int>&dp){
        if(ind<=2)return ind;

        int left=helper(ind-1,dp);
        int right=helper(ind-2,dp);

        if(dp[ind]!=-1)return dp[ind];
        return dp[ind]=left+right;
    }
public:
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        return helper(n,dp);
    }
};
