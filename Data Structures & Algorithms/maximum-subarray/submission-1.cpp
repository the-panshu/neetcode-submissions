class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxi=INT_MIN;
        int sum=0;

        for(auto it: nums){
            if(sum<0)sum=0;
            sum+=it;
            maxi=max(maxi,sum);
        }
        return maxi;
    }
};
