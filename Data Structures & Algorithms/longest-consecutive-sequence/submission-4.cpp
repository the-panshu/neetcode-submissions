class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int maxi=INT_MIN;
        if(n==0)return 0;

        for(int i=0 ; i<n ; i++){
            int count=1;
            int prev=nums[i];
            for(int j=i+1 ; j<n ; j++){
                if(nums[j]==prev+1){
                    count++;
                    prev=nums[j];
                }
            }
            maxi=max(maxi,count);
        }
        return maxi;
    }
};
