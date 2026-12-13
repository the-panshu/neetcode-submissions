class Solution {
private:
    int helper(vector<int>& cost , int ind){
        if(ind>=cost.size())return 0;
        int left=helper(cost,ind+1);
        int right=helper(cost,ind+2);

        return cost[ind]+min(left,right);
    }
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        return min(helper(cost,0), helper(cost,1));
    }
};
