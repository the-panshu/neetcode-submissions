class Solution {
private:
    int helper(vector<int>& nums, int ind ,vector<int>&dp){
        if(ind>=nums.size())return 0;
        if(dp[ind]!=-1)return dp[ind];

        int left=helper(nums , ind+1 , dp); //Not Pick
        int right=nums[ind]+helper(nums , ind+2 , dp); //Pick

        return dp[ind]=max(left,right);
    }
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1)return nums[0];
        
        vector<int>temp1,temp2;
        for(int i=0 ; i<nums.size(); i++){
            if(i!=0)temp1.push_back(nums[i]);
            if(i!=nums.size()-1)temp2.push_back(nums[i]);
        }
        vector<int>dp1(temp1.size(),-1);
        vector<int>dp2(temp2.size(),-1);
        return max(helper(temp1,0,dp1),helper(temp2,0,dp2));
    }
};
