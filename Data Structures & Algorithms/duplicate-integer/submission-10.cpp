class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int>mp;

        for(int i=0 ; i<nums.size(); i++){
            mp[nums[i]]++;
        }

        for(auto it: mp){
            if(it.second>=2)return true;
        }
        return false;
    }
};

// class Solution {
// public:
//     bool hasDuplicate(vector<int>& nums) {
//         unordered_set<int> seen;
//         for (int num : nums) {
//             if (seen.find(num)!=seen.end()) {
//                 return true;
//             }
//             seen.insert(num);
//         }
//         return false;
//     }
// };
