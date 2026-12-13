class Solution {
public:
    int jump(vector<int>& nums) {
        int res=0, l=0, r=0; // l & r for window we can jump to..

        while(r < nums.size()-1){
            int farthest=0;
            for (int i=l; i<=r; i++) { // Checking for next jump
                farthest = max(farthest, i + nums[i]);
            }
            l = r+1; // Updating the Window
            r = farthest;
            res++;
        }
        return res;
    }
};
