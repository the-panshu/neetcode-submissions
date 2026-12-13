class Solution {
private:
    int helper(int ind, vector<int>&dp){
        if(ind==1 || ind==2) return ind; // Base case : one way from 1 & two way from 2
        if(dp[ind]!=-1)return dp[ind]; // Caching in DP array

        int one = helper(ind-1,dp); // Either take one step
        int two = helper(ind-2,dp); // Or take two step

        return dp[ind] = one + two; // Store & return all possible ways
    }
public:
    int climbStairs(int n) {
        vector<int>dp(n+1,-1); 
        return helper(n,dp);
    }
};
