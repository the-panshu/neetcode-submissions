// class Solution {
// public:
//     int rob(vector<int>& nums) {
// 
//         if (nums.empty()) return 0;
//         if (nums.size() == 1) return nums[0];
// 
//         vector<int> dp(nums.size());
//         dp[0] = nums[0];
//         dp[1] = max(nums[0], nums[1]);
//         for (int i = 2; i < nums.size(); i++) {
//             dp[i] = max(dp[i-1], nums[i] + dp[i-2]);
//         }
//         return dp[nums.size() - 1];
//     }
// };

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
        vector<int>dp(nums.size()+1,-1);
        return dfs(nums, dp, 0);
    }
};


// TC: O(2^n) SC: O(n)
// class Solution {
// private:
//     int dfs(vector<int>& nums, int i) {
//         if (i >= nums.size()) return 0;
//         int skip = dfs(nums, i+1); //Option-1
//         int rob = nums[i] + dfs(nums, i + 2); //Option-2
//         return max(skip, rob);
//     }
// public:
//     int rob(vector<int>& nums) {
//         return dfs(nums, 0);
//     }
// };
