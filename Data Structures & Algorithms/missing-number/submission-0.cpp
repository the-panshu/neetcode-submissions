class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int check=0;
        for(int i=0 ; i<=nums.size() ; i++){
            check=check^i;
        }

        for(int i=0 ; i<nums.size(); i++){
            check=check^nums[i];
        }

        return check;
    }
};
