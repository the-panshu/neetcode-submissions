class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix = strs[0]; //Take first string as answer
        for (int i = 1; i < strs.size(); i++) {
            int j = 0;
            //Check every string
            while (j < min(prefix.length(), strs[i].length())) {
                if (prefix[j] != strs[i][j]) {
                    break;
                }
                j++;
            }
            //Reduce the length of prefix as you check other strings
            prefix = prefix.substr(0, j);
        }
        return prefix;
    }
};