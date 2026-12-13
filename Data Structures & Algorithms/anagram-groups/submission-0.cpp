class Solution {
public:
    bool helper(string s , string t){
        if(s.size()!=t.size())return false;
        unordered_map<char,int>check;

        for(int i=0 ; i<s.size() ; i++){
            check[s[i]-'a']++;
            check[t[i]-'a']--;
        }

        for(auto it: check){
            if(it.second!=0)return false;
        }
        return true;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        int n=strs.size();

        for(int i=0 ; i<n ; i++){
            vector<string>check;
            if(strs[i]=="*")continue;

            check.push_back(strs[i]);

            for(int j=i+1 ; j<n ; j++){
                if(helper(strs[i],strs[j])){
                    check.push_back(strs[j]);
                    strs[j]="*";
                }
            }
            // str[i]='*';
            if(check.size()!=0)ans.push_back(check);
        }
        return ans;
    }
};
