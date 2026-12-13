//For every 'i'th index find the max element in its left and right
//Then find the how much water that index can hold
class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size(), ans=0;

        for(int i=0; i<n; i++){
            int leftM=height[i];
            int rightM=height[i];
            for(int j=0; j<i; j++) leftM = max(leftM, height[j]);
            for(int j=i+1; j<n; j++) rightM = max(rightM, height[j]);

            ans += min(leftM, rightM)-height[i];
        }
        return ans;
    }
};
