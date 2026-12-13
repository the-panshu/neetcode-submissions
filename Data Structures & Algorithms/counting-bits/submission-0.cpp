class Solution {
private:
    int bitCounter(int x){
        int count=0;
        while(x){
            if(x%2==1)count++;
            x=x/2;
        }
        return count;
    }
public:
    vector<int> countBits(int n) {
        vector<int>ans;

        for(int i=0 ; i<=n ; i++){
            int value=bitCounter(i);
            ans.push_back(value);
        }

        return ans;
    }
};
