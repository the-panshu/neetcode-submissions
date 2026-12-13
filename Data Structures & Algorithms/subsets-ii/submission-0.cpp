class Solution {
private:
    void dfs(vector<int>& nums, int i, vector<int>& subset, set<vector<int>>& res) {
        if (i == nums.size()) {
            res.insert(subset);
            return;
        }
        subset.push_back(nums[i]); // Take
        dfs(nums, i+1, subset, res);
        subset.pop_back(); // Not-Take
        dfs(nums, i+1, subset, res);
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        set<vector<int>> res;
        vector<int> subset;
        sort(nums.begin(),nums.end());
        dfs(nums, 0, subset, res);
        return vector<vector<int>>(res.begin(), res.end());
    }
};
