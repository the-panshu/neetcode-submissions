class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int>ans;
        if(nums.size()==0)return 0;
        ans.push_back(nums[0]);
        for(int i=1 ; i<nums.size(); i++){
            if(nums[i]==nums[i-1]){
                continue;
            }
            ans.push_back(nums[i]);
        }
        nums=ans;
        return ans.size();
    }
};

// class Solution {
// public:
//     int removeDuplicates(vector<int>& nums) {
//         int n = nums.size(), l = 0, r = 0;
//         while (r < n) {
//             nums[l] = nums[r];
//             while (r < n && nums[r] == nums[l]) {
//                 r++;
//             }
//             l++;
//         }
//         return l;
//     }
// };