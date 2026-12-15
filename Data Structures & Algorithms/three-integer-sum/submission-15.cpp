//Pivot 1 elements and find other two..
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>>res;
        for(int i=0; i<nums.size(); i++){
            //Array sorted hai, pehla number hi positive hua to ange bhi sab positive honge..
            //Every time 'i' act as first number
            if(nums[i]>0)break;
            if(i>0 && nums[i]==nums[i-1])continue; //Skip same nums[i]

            int l=i+1, r=nums.size()-1;
            while(l<r){
                int sum = nums[i]+nums[l]+nums[r];
                if(sum>0) r--;
                else if(sum<0) l++;
                else{
                    res.push_back({nums[i],nums[l],nums[r]});
                    l++,r--;
                    while(l<r && nums[l]==nums[l-1])l++; //Skip same nums[l]
                    // 'i' fixed hai, agar same 'l' walo ko skip ni kara to required 'r' wahi 
                    // pehle wala hoga, agar present hua to duplicate ho jayega
                }
            }
        }
        return res;
    }
};

// Pivot 2 Elements and find the third one..
// class Solution {
// public:
//     vector<vector<int>> threeSum(vector<int>& nums) {
//         sort(nums.begin(), nums.end());
//         unordered_map<int, int> count;
//         for(auto it : nums) count[it]++;

//         vector<vector<int>>res;
//         for(int i=0; i<nums.size(); i++){
//             count[nums[i]]--;//take as i
//             //We have to skip the next same values of nums[i]
//             if(i>0 && nums[i]==nums[i-1]) continue; 
//             for(int j=i+1; j<nums.size(); j++){
//                 count[nums[j]]--;//take as j
//                 //Skip next same values of nums[j]
//                 if(j>i+1 && nums[j]==nums[j-1]) continue;
//                 int target = -(nums[i]+nums[j]);//take as k
//                 if(count[target]>0) res.push_back({nums[i],nums[j],target});
//             }
//             for(int j=i+1; j<nums.size(); j++) count[nums[j]]++;
//         }
//         return res;
//     }
// };

// Find all three at once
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