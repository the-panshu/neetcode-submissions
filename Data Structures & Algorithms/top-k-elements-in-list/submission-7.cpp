class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int>count;
        for(int i=0 ; i<nums.size(); i++){
            count[nums[i]]++;
        }
        vector<pair<int, int>>check;
        for(auto it : count){
            check.push_back({it.second, it.first});
        }
        sort(check.rbegin(), check.rend());

        vector<int>ans;
        for(int i=0 ; i<k ; i++){
            ans.push_back(check[i].second);
        }
        return ans;
    }
};
