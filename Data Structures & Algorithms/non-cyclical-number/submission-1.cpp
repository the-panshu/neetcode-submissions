class Solution {
private:
    int helper(int n){
        int temp=0;
        while(n){
            temp+=(n%10)*(n%10);
            n=n/10;
        }
        return temp;
    }
public:
    bool isHappy(int n) {
        multiset<int>store;

        while(true){
            if(n==1)return true;
            int x=helper(n);
            if(store.find(x)!=store.end())return false;
            store.insert(x);
            n=x;
        }
        return true;
    }
};
