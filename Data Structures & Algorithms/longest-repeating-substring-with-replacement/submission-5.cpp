class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int>count; // Store Frequency of Every Char..
        int ans=0;

        int l=0, maxF=0;
        for(int r=0 ; r<s.size(); r++){
            count[s[r]]++;
            maxF = max(maxF , count[s[r]]);
            if((r-l+1)-maxF > k){ // Window Size - MaxFrequency
                count[s[l]]--; // If it exceeds K.. srink the window
                l++;
            }
            ans = max(ans, r-l+1);
        }
        return ans;
    }
};
