class Solution {
private:
    int dfs(string & s1, string & s2, int i, int j, vector<vector<int>>&dp){
        if(i==s1.size() || j==s2.size())return 0;
        if(s1[i]==s2[j]) return 1 + dfs(s1, s2, i+1, j+1, dp);
        if(dp[i][j]!=-1)return dp[i][j];

        return dp[i][j]= max(dfs(s1,s2,i+1,j,dp), dfs(s1,s2,i,j+1,dp));
    }
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.size(), m=text2.size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        return dfs(text1, text2, 0, 0, dp);
    }
};
