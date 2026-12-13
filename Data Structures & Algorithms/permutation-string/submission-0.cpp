class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        sort(s1.begin(),s1.end());
        int x=s1.size();

        for(int i=0 ; i<s2.size(); i++){
            string s=s2.substr(i,x);
            sort(s.begin(),s.end());
            if(s1==s)return true;
        }
        return false;
    }
};
