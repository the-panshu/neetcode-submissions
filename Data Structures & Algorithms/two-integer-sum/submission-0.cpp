class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        unordered_map<int,int>check;

        for(int i=0 ; i<n ; i++){
            check[nums[i]]=i;
        }

        for(int i=0 ; i<n ; i++){
            int diff=target-nums[i];

            if(check.find(diff)!=check.end() && check[diff]!=i){
                return {i,check[diff]};
            }
        }
        return {};
    }
};
