class Solution {
private:
    int helper(int ind, vector<int>& nums, vector<int>&dp){
        if(ind==0)return nums[0];
        if(ind<0)return 0;
        if(dp[ind]!=-1)return dp[ind];

        int take = nums[ind] + helper(ind-2, nums, dp);
        int notTake = helper(ind-1, nums, dp);

        return dp[ind] = max(take,notTake);
    }
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,-1);
        int ans = helper(n-1,nums,dp);
        return ans;
    }
};
