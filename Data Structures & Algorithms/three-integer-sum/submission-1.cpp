class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i=0 ; i<nums.size(); i++){
            mp[nums[i]]=i;
        }
        vector<vector<int>>ans;
        set<vector<int>>check;
        for(int i=0 ; i<nums.size(); i++){
            for(int j=i+1 ; j<nums.size() ; j++){
                vector<int>temp;
                int diff=-(nums[i]+nums[j]);
                if(mp.find(diff)!=mp.end() && mp[diff]!=i && mp[diff]!=j){
                    temp.push_back(nums[i]);
                    temp.push_back(nums[j]);
                    temp.push_back(nums[mp[diff]]);
                    sort(temp.begin(),temp.end());
                    check.insert(temp);
                }
            }
        }
        for(auto it : check){
            ans.push_back(it);
        }
        return ans;
    }
};
