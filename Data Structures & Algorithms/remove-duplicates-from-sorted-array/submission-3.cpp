class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int>ans;
        set<int>st;
        for(auto it : nums){
            st.insert(it);
        }
        for(auto it : st){
            ans.push_back(it);
        }
        nums=ans;
        return nums.size();
    }
};