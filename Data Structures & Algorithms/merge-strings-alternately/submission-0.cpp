class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        string ans="";

        for(int i=0 ; i<min(n,m); i++){
            ans+=word1[i];
            ans+=word2[i];
        }
        if(n==m){
            return ans;
        }else if(n>m){
            ans+=word1.substr(m,n-m);
        }else{
            ans+=word2.substr(n,m-n);
        }
        return ans;
    }
};