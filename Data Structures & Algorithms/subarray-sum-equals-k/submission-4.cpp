// Sliding window won't work because it has -ve numbers as well.
// We will create a map --> that is going to store the value of all prefixSum 
// and there count, and then we will through the array and check if there
// any numbers of sub array with prefixSum equals 'sum-k', so that we can chop 
// off and count it into our ans.
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum = 0, count = 0;
        unordered_map<int,int> mp; // {PrefixSum, Frequency}
        mp[0] = 1; // When sum-k = 0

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