class Solution {
private:
    int dfs(vector<int>& nums, vector<int>&dp, int i) {
        if (i >= nums.size()) return 0;
        if (dp[i]!=-1) return dp[i];

        int skip = dfs(nums, dp, i+1); //Option-1
        int rob = nums[i] + dfs(nums, dp, i + 2); //Option-2

        return dp[i]= max(skip, rob);
    }

public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        vector<int>dp1(n+1, -1);
        vector<int>dp2(n+1, -1);
        vector<int>temp1, temp2;

        for(int i=0; i<n; i++){
            if(i!=0)temp1.push_back(nums[i]);
            if(i!=n-1)temp2.push_back(nums[i]);
        }
        return max(dfs(temp1, dp1, 0), dfs(temp2, dp2, 0));
    }
};
