class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long prod=1;
        int zeros=0;
        int ind=0;
        for(int i=0 ; i<nums.size(); i++){
            if(nums[i]==0){
                zeros++;
                ind=i;
            }
            else prod*=nums[i];
        }

        vector<int>ans(nums.size(),0);
        if(zeros>=2)return ans;
        if(zeros==1){
            ans[ind]=prod;
            return ans;
        }

        for(int i=0 ; i<nums.size(); i++){
            ans[i]=(prod/nums[i]);
        }
        return ans;
    }
};
