class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp; //Store frequency of all Elements
        for(int it : nums) mp[it]++;

        vector<pair<int,int>>check; //{frequency , element}
        for(auto it : mp) check.push_back({it.second, it.first}); 
        sort(check.rbegin(), check.rend()); //Sort in Reverse Order

        vector<int>ans; //Store the K Elements
        for(int i=0; i<k; i++){
            ans.push_back(check[i].second);
        }
        return ans;
    }
};
// TC: O(n.logn) SC: O(n)