class Solution {
private:
    int backtrack(int i, int total, vector<int>& nums, int target){
        if(i==nums.size())return total==target;
        int add = backtrack(i+1, total+nums[i], nums, target);
        int sub = backtrack(i+1, total-nums[i], nums, target);

        return add + sub;
    }
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        return backtrack(0,0,nums,target);
    }
};
