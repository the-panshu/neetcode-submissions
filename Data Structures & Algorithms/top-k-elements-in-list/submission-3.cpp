class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>check;

        for(int i=0 ; i<nums.size(); i++){
            check[nums[i]]++;
        }
        vector<pair<int,int>>helper(check.begin(),check.end());

        sort(helper.begin(),helper.end(), [](pair<int,int>&a , pair<int,int>&b){
            return a.second>b.second;
        });

        vector<int> result;
        for (int i = 0; i < k; i++) {
            result.push_back(helper[i].first);
        }

        return result;
    }
};
