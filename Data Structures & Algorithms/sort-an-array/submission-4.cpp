class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        for(int i=0 ; i<nums.size()-1; i++){
            int idx=i;
            for(int j=i+1 ; j<nums.size(); j++){
                if(nums[j]<nums[idx]){
                    idx=j;
                }
            }
            swap(nums[i],nums[idx]);
        }
        return nums;
    }
};