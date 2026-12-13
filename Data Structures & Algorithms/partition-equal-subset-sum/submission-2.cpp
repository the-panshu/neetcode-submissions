class Solution {
private:
    bool dfs(vector<int>&nums, int i, int target, vector<vector<int>>& dp){
        if(i==nums.size())return target==0;
        if(target < 0)return false;
        if(dp[i][target]!=-1)return dp[i][target];

        return dp[i][target]=dfs(nums,i+1,target,dp)||dfs(nums,i+1,target-nums[i],dp);
    }
public:
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(auto it : nums) sum+=it;
        if(sum%2 !=0)return false;
        int target=sum/2;
        vector<vector<int>>dp(nums.size(),vector<int>(target+1,-1));

        return dfs(nums,0,target,dp);
    }
};
