class Solution {
public:
    int numDecodings(string s) {
        int n = s.size();
        if (n == 0 || s[0] == '0') return 0;

        vector<int> dp(n+1, 0);

        dp[n] = 1; // base case: empty string has 1 way
        dp[n-1] = (s[n-1] != '0') ? 1 : 0;

        // Fill table from back to front
        for (int i = n-2; i >= 0; i--) {
            if (s[i] == '0') {
                dp[i] = 0; // cannot start with 0
            } else {
                // Option 1: take one digit
                dp[i] = dp[i+1];

                // Option 2: take two digits if valid
                int twoDigits = stoi(s.substr(i, 2));
                if (twoDigits >= 10 && twoDigits <= 26) {
                    dp[i] += dp[i+2];
                }
            }
        }
        return dp[0];
    }
};