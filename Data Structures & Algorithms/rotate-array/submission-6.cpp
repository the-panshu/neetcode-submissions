//using Reverse
class Solution {
private:
    void reverse(vector<int>&nums, int l, int r){
        while(l<r){
            swap(nums[l],nums[r]);
            l++;
            r--;
        }
    }
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        k=k%n;
        reverse(nums, 0, n-1); //First reverse complete array
        reverse(nums, 0, k-1);
        reverse(nums, k, n-1);
    }
};


//Extra space but TC reduced
// TC:O(n), SC:O(n)
// class Solution {
// public:
//     void rotate(vector<int>& nums, int k) {
//         int n=nums.size();
//         vector<int>temp(n);
//         for(int i=0; i<n; i++) temp[(i+k)%n]=nums[i];
//         nums=temp;
//     }
// };

//Brute force TC:O(n*k)
// class Solution {
// public:
//     void rotate(vector<int>& nums, int k) {
//         int n=nums.size();
//         k=k%n; //In case k>n

//         while(k>0){ //Rotate k times
//             int temp = nums[n-1]; //Store the last element
//             for(int i=n-1; i>0; i--){ //Shift all elements right side
//                 nums[i]=nums[i-1]; 
//             }
//             nums[0]=temp; //Place last element in-front
//             k--;
//         }
//     }
// };