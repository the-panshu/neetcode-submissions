class Solution {
public:
    int dfs(int i, string& s) {
        if (i == s.size()) return 1;
        if (s[i] == '0') return 0;

        int one = dfs(i + 1, s); //take one char
        int two=0;
        if (i < s.size()-1) { 
            if (s[i] == '1' || (s[i] == '2' && s[i + 1] < '7')) {
                two += dfs(i + 2, s); //take two char
            }
        }
        return one+two;
    }

    int numDecodings(string s) {
        return dfs(0, s);
    }
};