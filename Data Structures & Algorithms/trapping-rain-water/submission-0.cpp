class Solution {
public:
    int trap(vector<int>& heights) {
        int res=0;
        for(int i=0 ; i<heights.size(); i++){
            int leftM=heights[i];
            int rightM=heights[i];

            for(int j=0 ; j<i ; j++){
                leftM=max(leftM , heights[j]);
            }
            for(int j=i+1 ; j<heights.size(); j++){
                rightM=max(rightM , heights[j]);
            }

            res+=min(leftM,rightM)-heights[i];
        }
        return res;
    }
};
