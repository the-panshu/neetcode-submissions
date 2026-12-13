class Solution {
private:
    int helper(int ind, vector<int>&dp){
        if(ind<=2)return dp[ind]= ind;
        if(dp[ind]!=-1)return dp[ind];

        int left=helper(ind-1,dp);
        int right=helper(ind-2,dp);

        return dp[ind]=left+right;
    }
public:
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        return helper(n,dp);
    }
};
