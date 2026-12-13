#include<bits/stdc++.h>
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())return false;
        unordered_map<char,int>check;

        for(int i=0 ; i<s.size(); i++){
            check[s[i]-'a']++;
            check[t[i]-'a']--;
        }

        for(auto it: check){
            if(it.second!=0)return false;
        }

        return true;
    }
};
