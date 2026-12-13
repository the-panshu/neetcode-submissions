//Sort the Array and compare the first and last element
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());

        string temp1 = strs[0];
        string temp2 = strs[strs.size()-1];

        string ans = "";
        for(int i=0 ; i<min(temp1.size(), temp2.size()); i++){
            if(temp1[i]==temp2[i]) ans+=temp1[i];
            else break;
        }
        return ans;
    }
};


// class Solution {
// public:
//     string longestCommonPrefix(vector<string>& strs) {
//         string prefix = strs[0]; //Take first string as answer
//         for (int i = 1; i < strs.size(); i++) {
//             int j = 0;
//             //Check every string
//             while (j < min(prefix.length(), strs[i].length())) {
//                 if (prefix[j] != strs[i][j]) {
//                     break;
//                 }
//                 j++;
//             }
//             //Reduce the length of prefix as you check other strings
//             prefix = prefix.substr(0, j);
//         }
//         return prefix;
//     }
// };