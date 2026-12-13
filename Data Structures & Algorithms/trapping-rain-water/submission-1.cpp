// class Solution {
// public:
//     int trap(vector<int>& heights) {
//         int res=0;
//         for(int i=0 ; i<heights.size(); i++){
//             int leftM=heights[i];
//             int rightM=heights[i];

//             for(int j=0 ; j<i ; j++){
//                 leftM=max(leftM , heights[j]);
//             }
//             for(int j=i+1 ; j<heights.size(); j++){
//                 rightM=max(rightM , heights[j]);
//             }

//             res+=min(leftM,rightM)-heights[i];
//         }
//         return res;
//     }
// };

class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        if (n == 0) return 0;

        vector<int> leftMax(n);
        vector<int> rightMax(n);

        leftMax[0] = height[0];
        rightMax[n - 1] = height[n - 1];

        for (int i = 1; i < n; i++) {
            leftMax[i] = max(leftMax[i - 1], height[i]);
        }

        for (int i = n - 2; i >= 0; i--) {
            rightMax[i] = max(rightMax[i + 1], height[i]);
        }

        int res = 0;
        for (int i = 0; i < n; i++) {
            res += min(leftMax[i], rightMax[i]) - height[i];
        }
        return res;
    }
};
