class Solution {
private:
    int dfs(vector<int>& nums, int i, int j){
        if(i==nums.size())return 0;
        // j take care of the prev. number we took..
        // i is used to iterate the whole array..

        int ans = dfs(nums, i+1, j);//Not take

        if(j==-1 || nums[j]<nums[i]){//Take
            ans = max(ans, 1+dfs(nums,i+1,i));
        }
        return ans;
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        return dfs(nums, 0, -1);
    }
};


