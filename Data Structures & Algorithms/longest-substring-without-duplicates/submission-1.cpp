class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int res=0;
        for(int i=0 ; i<s.size(); i++){
            unordered_set<char>check;
            check.insert(s[i]);
            for(int j=i+1 ; j<s.size(); j++){
                if(check.find(s[j])!=check.end())break;
                check.insert(s[j]);
            }
            res=max(res,int(check.size()));
        }
        return res;
    }
};
