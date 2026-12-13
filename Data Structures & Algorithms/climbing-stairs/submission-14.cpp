class Solution {
public:
    int climbStairs(int n) {
        int one=1, two=1;
        for(int i=2; i<=n; i++){
            int temp = one+two;
            two = one;
            one = temp;
        }
        return one;
    }
};

// ---> Bottom-Up : O(N), O(N)

// class Solution {
// public:
//     int climbStairs(int n) {
//         if(n<=2) return n;
//         vector<int>dp(n+1);
//         dp[1]=1;
//         dp[2]=2;

//         for(int i=3; i<=n; i++){
//             dp[i]=dp[i-1]+dp[i-2];
//         }
//         return dp[n];
//     }
// };

// Memoization O(N) & O(N)

// class Solution {
// private:
//     int dfs(int n, int i, vector<int>&dp){
//         if(i==n)return 1; //reached
//         if(i>n)return 0; //invalid path
// 
//         if(dp[i]!=-1)return dp[i];
//         //Think by drawing a Binary Tree    
//         return dp[i] = dfs(n,i+1,dp) + dfs(n,i+2,dp); 
//     }
// public:
//     int climbStairs(int n) {
//         vector<int>dp(n,-1);
//         return dfs(n,0,dp);
//     }
// };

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