// 1. Brute force : Sorting Method
// class Solution {
// public:
//     bool isAnagram(string s, string t) {
//         if(s.length()!=t.length()) return false;
//         sort(s.begin(), s.end());
//         sort(t.begin(), t.end());
//         return s==t;
//     }
// };
// TC : O(nlogn + mlogm)
// SC : O(1) or O(n+m) depending on sorting algo

// 2. Hash Map
// class Solution {
// public:
//     bool isAnagram(string s, string t) {
//         if (s.length() != t.length()) {
//             return false;
//         }
//         unordered_map<char, int> countS;
//         unordered_map<char, int> countT;
//         for (int i = 0; i < s.length(); i++) {
//             countS[s[i]]++;
//             countT[t[i]]++;
//         }
//         return countS == countT;
//     }
// };
// TC : O(n+m)
// SC : O(1) - 26 character

// Same Time & Space Complexity but using single MAP
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()) return false;
        unordered_map<char, int>check;

        for(auto it : s) check[it]++;
        for(auto it : t) check[it]--;

        for(auto it : check){
            if(it.second!=0) return false;
        }
        return true;
    }
};

//Mathematically we can reduce the O(n+m) to O(n) since we have
//added this line in out code
// if(s.length()!=t.length()) return false;
// --> Which mean we will go below only when n==m
// --> O(n+m) = O(2*n) = O(n)