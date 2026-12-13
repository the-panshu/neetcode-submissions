class Solution {
private:
    int helper(int n){
        int count=0;
        while(n){
            n=n&(n-1);
            count++;
        }
        return count;
    }
public:
    vector<int> countBits(int n) {
        vector<int>ans;
        for(int i=0 ; i<=n ; i++){
            int a=helper(i);
            ans.push_back(a);
        }
        return ans;
    }
};
