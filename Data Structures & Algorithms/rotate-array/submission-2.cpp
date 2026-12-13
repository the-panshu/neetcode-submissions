class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>temp(n);
        for(int i=0; i<n; i++) temp[(i+k)%n]=nums[i];
        nums=temp;
    }
};

//Brute force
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