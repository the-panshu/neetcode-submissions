class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum = 0, count = 0;
        unordered_map<int,int> mp; // {Prefix-Sum , Frequency}
        mp[0] = 1; // When Sum-k = 0

        for(int num : nums) {
            sum += num;
            if(mp.find(sum-k) != mp.end()) {
                count += mp[sum - k];
            }
            mp[sum]++;
        }
        return count;
    }
};


// class Solution {
// public:
//     int subarraySum(vector<int>& nums, int k) {
//         int count=0;

//         for(int i=0 ; i<nums.size(); i++){
//             int sum=0;
//             for(int j=i; j<nums.size(); j++){
//                 sum+=nums[j];
//                 if(sum==k)count++;
//             }
//         }
//         return count;
//     }
// };