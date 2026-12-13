class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>st;
        int l=0, ans=0;

        for(int r=0; r<s.size(); r++){
            while(st.find(s[r])!=st.end()){
                st.erase(s[l]);
                l++;
            }
            st.insert(s[r]);
            ans = max(ans, r-l+1);
        }
        return ans;
    }
};


//BRUTE FORCE
// class Solution {
// public:
//     int lengthOfLongestSubstring(string s) {
//         if(s.size()<=1)return s.size();
//         int ans=0;
//         for(int i=0; i<s.size(); i++){
//             set<int>st;
//             st.insert(s[i]);
//             int count=1;
//             for(int j=i+1; j<s.size(); j++){
//                 if(st.find(s[j])==st.end()){
//                     count++;
//                     st.insert(s[j]);
//                 }else{
//                     break;
//                 }
//             }
//             ans = max(ans, count);
//         }
//         return ans;
//     }
// };