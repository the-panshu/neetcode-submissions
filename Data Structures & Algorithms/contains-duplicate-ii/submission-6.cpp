class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n=nums.size();
        
        for(int l=0; l<n; l++){
            for(int r=l+1; r<min(l+k+1,n); r++){
                if(nums[l]==nums[r])return true;
            }
        }
        return false;
    }
};