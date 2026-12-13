class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size()==1)return strs[0];
        string ans="";
        bool flag = true;

        for(int i=0 ; i<strs[0].size(); i++){
            int count=1;
            bool flag2=false;
            for(int j=1 ; j<strs.size(); j++){
                if(strs[0][i]!=strs[j][i]) {
                    flag = false;
                    break;
                }
                count++;
                if(count==strs.size())flag2=true;
            }
            if(!flag) break;
            if(flag2) ans+=strs[0][i];
        }
        return ans;
    }
};