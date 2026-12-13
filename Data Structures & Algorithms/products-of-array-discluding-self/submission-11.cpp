class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n,1), suf(n,1);
        pre[0]=1;
        suf[n-1]=1;

        for(int i=1 ; i<n ; i++) pre[i]=pre[i-1]*nums[i-1];
        for(int i=n-2 ; i>=0 ; i--) suf[i]=suf[i+1]*nums[i+1];

        vector<int>ans(n,1);
        for(int i=0; i<n ; i++){
            ans[i]=pre[i]*suf[i];
        }
        return ans;
    }
};


// Intuitive : 
// class Solution {
// public:
//     vector<int> productExceptSelf(vector<int>& nums) {
//         long long prod=1; //Stores Product
//         int zeros=0; //Zeroes Count
//         int ind=0; //Index at which we found a Zero
//         for(int i=0 ; i<nums.size(); i++){
//             if(nums[i]==0){
//                 zeros++;
//                 ind=i;
//             }
//             else prod*=nums[i];
//         }

//         vector<int>ans(nums.size(),0);
//         if(zeros>=2)return ans; 
//         if(zeros==1){
//             ans[ind]=prod;
//             return ans;
//         }

//         for(int i=0 ; i<nums.size(); i++){
//             ans[i]=(prod/nums[i]);
//         }
//         return ans;
//     }
// };
