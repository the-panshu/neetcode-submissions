//Two Pointers Approach
class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0, r=heights.size()-1, ans=0;

        while(l<r){
            int area = min(heights[l], heights[r])*(r-l);
            ans = max(ans, area);

            if(heights[l]<=heights[r]) l++;
            else r--;
        }
        return ans;
    }
};


//Brute Force
// class Solution {
// public:
//     int maxArea(vector<int>& heights) {
//         int ans=0;
//         for(int i=0; i<heights.size(); i++){
//             for(int j=i+1; j<heights.size(); j++){
//                 ans = max(ans, min(heights[i],heights[j]) * (j-i));
//             }
//         }
//         return ans;
//     }
// };