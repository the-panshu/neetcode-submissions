class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size())return false;

        multiset<int>st;//Store the values of S1
        for(int i=0 ; i<s1.size(); i++){
            st.insert(s1[i]);
        }
        for(int i=0 ; i<=s2.size()-st.size(); i++){
            multiset<int>temp;//Store values of s2 of s1 size
            for(int j=i ; j<i+st.size(); j++){
                temp.insert(s2[j]);
            }   
            if(temp==st)return true;//compare
        }
        return false;
    }
};
