class Solution {
    vector<vector<int>>result;
private:
    void backtrack(vector<int>& candidates,int target,int start,vector<int>& current){
        if (target == 0) {
            result.push_back(current);
            return;
        }
        if(target<0) return;
        for (int i = start; i < candidates.size(); ++i) {
            // Skip duplicates
            if (i > start && candidates[i] == candidates[i-1]) continue;
            if (candidates[i] > target) break;
            current.push_back(candidates[i]);//Take
            // i + 1 (not i) because each number can be used once
            backtrack(candidates, target-candidates[i], i+1, current); 
            current.pop_back();//Not-Take
        }
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end()); // Sort to handle duplicates
        vector<int> current;
        backtrack(candidates, target, 0, current);
        return result;  
    }
};
