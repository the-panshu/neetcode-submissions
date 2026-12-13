class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res=nums[0];
        int mini=1, maxi=1;

        for(auto it : nums){
            int temp = maxi*it;
            maxi = max(max(it*maxi, it*mini),it);
            mini = min(min(temp, it*mini), it);
            res = max(res, maxi);
        }
        return res;
    }
};
