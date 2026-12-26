// 1. Brute Force Approach : Check for every Number
// class Solution {
// public:
//     bool hasDuplicate(vector<int>& nums) {
//         for (int i = 0; i < nums.size(); i++) {
//             for (int j = i + 1; j < nums.size(); j++) {
//                 if (nums[i] == nums[j]) {
//                     return true;
//                 }
//             }
//         }
//         return false;
//     }
// };
// TC : O(N^2)
// SC : O(1)

// 2. Sorting Approach
// class Solution {
// public:
//     bool hasDuplicate(vector<int>& nums) {
//         sort(nums.begin(), nums.end());
//         for (int i = 1; i < nums.size(); i++) {
//             if (nums[i] == nums[i - 1]) {
//                 return true;
//             }
//         }
//         return false;
//     }
// };
// TC : O(n*logn)
// SC : O(1) or O(n) depending on sorting algo

// Optimal Approach : Using Map
class Solution {
   public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> mp;
        for (auto it : nums) mp[it]++;

        for (auto it : mp) {
            if (it.second >= 2) return true;
        }
        return false;
    }
};
// TC : O(n)
// SC : O(n)

// Shortcut --> return( mp.size()<nums.size() )