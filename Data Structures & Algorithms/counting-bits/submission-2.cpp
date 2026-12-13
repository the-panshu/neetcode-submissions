class Solution {
private:
    int helper(int n){
        int count = 0;
        while(n){
            count += n%2;
            n = n/2;
        }
        return count;
    }
public:
    vector<int> countBits(int n) {
        vector<int>ans;
        for(int i=0 ; i<=n ; i++){
            ans.push_back(helper(i));
        }
        return ans;
    }
};
