class Solution {
public:
    int tribonacci(int n) {
        if(n<=2) return n==0 ? 0 : 1;
        vector<int> dp(n+1,0);
        dp[1] = dp[2] = 1;

        for(int i=3; i<=n; i++){
            dp[i] = dp[i-1] + dp[i-2] + dp[i-3];
        }
        return dp[n];
    }
};


// class Solution {
// private:
//     int helper(int n, vector<int>&dp){
//         if(n<=2) return n==0 ? 0 : 1;
//         if(dp[n]!=-1) return dp[n];

//         return dp[n] = helper(n-1, dp) + helper(n-2, dp) + helper(n-3, dp);
//     }
// public:
//     int tribonacci(int n) {
//         vector<int>dp(n+1,-1);
//         return helper(n,dp);
//     }
// };

// TC: O(3^n) SC: O(n)
// class Solution {
// public:
//     int tribonacci(int n) {
//         if(n<=2) return n==0 ? 0 : 1;
//         return tribonacci(n-1) + tribonacci(n-2) + tribonacci(n-3);
//     }
// };