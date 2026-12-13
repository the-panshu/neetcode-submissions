class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        unordered_map<int, int> count;
        for(auto it : nums) count[it]++;

        vector<vector<int>>res;
        for(int i=0; i<nums.size(); i++){
            count[nums[i]]--;//take as i
            //We have to skip the next same values of nums[i]
            if(i>0 && nums[i]==nums[i-1]) continue; 
            for(int j=i+1; j<nums.size(); j++){
                count[nums[j]]--;//take as j
                //Skip next same values of nums[j]
                if(j>i+1 && nums[j]==nums[j-1]) continue;
                int target = -(nums[i]+nums[j]);//take as k
                if(count[target]>0) res.push_back({nums[i],nums[j],target});
            }
            for(int j=i+1; j<nums.size(); j++) count[nums[j]]++;
        }
        return res;
    }
};


// class Solution {
// public:
//     vector<vector<int>> threeSum(vector<int>& nums) {
//         set<vector<int>>check;
//         sort(nums.begin(),nums.end());

//         for(int i=0; i<nums.size(); i++){
//             for(int j=i+1; j<nums.size(); j++){
//                 for(int k=j+1; k<nums.size(); k++){
//                     if(nums[i]+nums[j]+nums[k]==0){
//                         check.insert({nums[i],nums[j],nums[k]});
//                     }
//                 }
//             }
//         }
//         return vector<vector<int>>(check.begin(),check.end());
//     }
// };