// XOR of two same number is zero.
// XOR of any number with zero gives that number.

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;

        for(auto it : nums){
            ans = ans ^ it;
        }
        return ans;
    }
};


//Easy Peasy
// class Solution {
// public:
//     int singleNumber(vector<int>& nums) {
//         sort(nums.begin(), nums.end());

//         for(int i=0 ; i<nums.size()-1 ; i++){
//             if(nums[i]!=nums[i+1]){
//                 return nums[i];
//             }
//             i++;
//         }
//         return nums[nums.size()-1];
//     }
// };