class Solution {
private:
    int helper(int ind){
        if(ind<=2)return ind;

        int left=helper(ind-1);
        int right=helper(ind-2);

        return left+right;
    }
public:
    int climbStairs(int n) {
        return helper(n);
    }
};
