class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left=0 ; 
        int right= heights.size()-1;
        int maxi=INT_MIN;

        while(left<right){
            int area=abs(right-left)*min(heights[left],heights[right]);
            if(heights[left]<heights[right])left++;
            else right--;
            maxi=max(maxi,area);
        }
        return maxi;
    }
};
