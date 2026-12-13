class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>>ans;

        for(int i=0 ; i<nums.size(); i++){
            for(int j=i+1 ; j<nums.size(); j++){
                int check=nums[i]+nums[j];
                for(int k=j+1 ; k<nums.size(); k++){
                    if(nums[k]==-check){
                        ans.insert({min({nums[i],nums[j],nums[k]}) , 
                        nums[i]+nums[j]+nums[k]-min({nums[i],nums[j],nums[k]})-max({nums[i],nums[j],nums[k]}),
                        max({nums[i],nums[j],nums[k]})});
                    }
                }
            }
        }
        vector<vector<int>>res;
        for(auto it: ans){
            res.push_back(it);
        }
        return res;
    }
};
