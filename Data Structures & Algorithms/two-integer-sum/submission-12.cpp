//Brute Force
// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         for (int i = 0; i < nums.size(); i++) {
//             for (int j = i + 1; j < nums.size(); j++) {
//                 if (nums[i] + nums[j] == target) {
//                     return {i, j};
//                 }
//             }
//         }
//         return {};
//     }
// };
// TC: O(n*n) and SC: O(1)


//Better Approach : Map
// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         unordered_map<int, int>mp;

//         for(int i=0; i<nums.size(); i++){
//             mp[nums[i]]=i;
//         }
//         for(int i=0; i<nums.size(); i++){
//             int diff = target - nums[i];
//             if(mp.find(diff)!=mp.end() && mp[diff]!=i){
//                 return {min(mp[diff],i), max(mp[diff],i)};
//             }
//         }
//         return {};
//     }
// };
// TC : O(n) and SC : O(n)


//Single Pass
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> prevMap;

        for (int i = 0; i < n; i++) {
            int diff = target - nums[i];
            if (prevMap.find(diff) != prevMap.end()) {
                return {prevMap[diff], i};
            }
            prevMap.insert({nums[i], i});
        }
        return {};
    }
};
// TC : O(n) and SC : O(n)
