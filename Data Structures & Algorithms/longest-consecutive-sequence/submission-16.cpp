class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0)return 0;
        sort(nums.begin(), nums.end());
        int ans=1, count=1;

        for(int i=1 ; i<nums.size() ; i++){
            if(nums[i]==nums[i-1]) continue; //Skip
            else if(nums[i]==nums[i-1]+1) count++; //Count it
            else count=1; //Reset

            ans = max(ans, count);
        }
        return ans;
    }
};
