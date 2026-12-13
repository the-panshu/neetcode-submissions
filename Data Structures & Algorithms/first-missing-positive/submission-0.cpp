class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        set<int>st;
        for(int i=0 ; i<nums.size(); i++) st.insert(nums[i]);

        int j=1;

        for(auto it : st){
            if(it<=0)continue;
            else{
                if(it==j) j++;
                else return j;
            }
        }
        return j;
    }
};