class Solution {
private:
    int dfs(int n, int i, vector<int>&dp){
        if(i==n)return 1; //reached
        if(i>n)return 0; //invalid path
        if(dp[i]!=-1)return dp[i];

        return dp[i] = dfs(n,i+1,dp) + dfs(n,i+2,dp); //Think by drawing a Binary Tree
    }
public:
    int climbStairs(int n) {
        vector<int>dp(n,-1);
        return dfs(n,0,dp);
    }
};


//Highly Inefficient : O(2^n)
// class Solution {
// private:
//     int dfs(int n, int i){
//         if(i==n)return 1; //reached
//         if(i>n)return 0; //invalid path

//         return dfs(n,i+1) + dfs(n,i+2); //Think by drawing a Binary Tree
//     }
// public:
//     int climbStairs(int n) {
//         return dfs(n,0);
//     }
// };