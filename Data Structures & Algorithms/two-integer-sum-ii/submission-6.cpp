class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l=0, r=numbers.size()-1;
        while(l<r){
            int currS = numbers[l]+numbers[r];
            if(currS < target) l++;
            else if(currS > target) r--;
            else return {l+1, r+1};
        }
        return {};
    }
};
