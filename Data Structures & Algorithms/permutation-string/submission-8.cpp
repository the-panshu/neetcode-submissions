class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size())return false;
        multiset<int>st;
        for(int i=0 ; i<s1.size(); i++){
            st.insert(s1[i]);
        }
        for(int i=0 ; i<=s2.size()-st.size(); i++){
            multiset<int>temp;
            for(int j=i ; j<i+st.size(); j++){
                temp.insert(s2[j]);
            }   
            if(temp==st)return true;
        }
        return false;
    }
};
