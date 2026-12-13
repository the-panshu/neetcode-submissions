class Solution {
private:
    void helper(vector<int>& candidates, int target, int i, vector<int>& cur) {
        if (target == 0) {
            res.insert(cur);
            return;
        }
        if (target<0 || i == candidates.size()) return;

        cur.push_back(candidates[i]);//Take
        helper(candidates, target-candidates[i], i + 1, cur);
        cur.pop_back();//Not-Take

        helper(candidates, target, i + 1, cur);
    }

public:
    set<vector<int>> res;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> cur;
        helper(candidates, target, 0, cur);
        return vector<vector<int>>(res.begin(), res.end());
    }
};