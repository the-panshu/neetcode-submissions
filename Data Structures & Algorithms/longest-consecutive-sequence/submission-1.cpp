class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int maxi=INT_MIN;
        if(nums.size()==0)return 0;
        sort(nums.begin(),nums.end());

        for(int i=0 ; i<nums.size(); i++){
            int count=1;
            int last=nums[i];
            for(int j=i+1 ; j<nums.size(); j++){
                if(nums[j]==last+1){
                    count++;
                    last=nums[j];
                }
            }
            maxi=max(maxi,count);
        }
        return maxi;
    }
};
