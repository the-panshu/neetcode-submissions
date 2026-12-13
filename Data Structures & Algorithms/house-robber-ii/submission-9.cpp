class Solution {
private: 
    int helper(int ind, vector<int>&arr, vector<int>&dp){
        if(ind==0)return arr[0];
        if(ind<0)return 0;
        if(dp[ind]!=-1)return dp[ind];

        int take = arr[ind] + helper(ind-2 , arr, dp);
        int notTake = helper(ind-1 , arr, dp);

        return dp[ind]= max(take, notTake);
    }
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1)return nums[0];
        vector<int>temp1,temp2;
        int n = nums.size();
        for(int i=0 ; i<n ; i++){
            if(i!=0)temp1.push_back(nums[i]);
            if(i!=n-1)temp2.push_back(nums[i]);
        }
        vector<int>dp1(n,-1);
        vector<int>dp2(n,-1);
        return max(helper(n-2,temp1,dp1),helper(n-2,temp2,dp2));
    }
};
