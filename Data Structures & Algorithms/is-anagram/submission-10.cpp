class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int>check;

        for(auto it : s) check[it]++;
        for(auto it : t) check[it]--;

        for(auto it : check){
            if(it.second!=0) return false;
        }
        return true;
    }
};

// class Solution {
// public:
//     bool isAnagram(string s, string t) {
//         sort(s.begin(), s.end());
//         sort(t.begin(), t.end());
//         return s==t;
//     }
// };