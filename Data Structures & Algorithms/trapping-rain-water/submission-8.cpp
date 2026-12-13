class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();

        vector<int>leftM(n), rightM(n);
        leftM[0]=height[0];
        rightM[n-1]=height[n-1];

        //height[i] se ko bhi consider karna because agar khud sabse 
        //labme huye to -ve answer de dega.
        for(int i=1; i<n; i++) leftM[i]=max(leftM[i-1], height[i]);
        for(int i=n-2; i>=0; i--) rightM[i]=max(rightM[i+1], height[i]);

        int ans=0;
        for(int i=0; i<n; i++) ans += min(leftM[i],rightM[i])-height[i];

        return ans;
    }
};

//For every 'i'th index find the max element in its left and right
//Then find how much water that index can hold
// class Solution {
// public:
//     int trap(vector<int>& height) {
//         int n=height.size(), ans=0;

//         for(int i=0; i<n; i++){
//             int leftM=height[i];
//             int rightM=height[i];
//             for(int j=0; j<i; j++) leftM = max(leftM, height[j]);
//             for(int j=i+1; j<n; j++) rightM = max(rightM, height[j]);

//             ans += min(leftM, rightM)-height[i];
//         }
//         return ans;
//     }
// };
