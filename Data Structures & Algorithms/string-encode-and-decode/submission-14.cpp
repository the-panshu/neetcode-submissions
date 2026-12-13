class Solution {
public:
    // Encode a list of strings to a single string.
    string encode(vector<string>& strs) {
        string ans = "";
        for (auto &s : strs) {
            ans += to_string(s.size()) + "#" + s;
        }
        return ans;
    }

    // Decode a single string to a list of strings.
    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;
        while (i < s.size()) {
            int j = i;
            while (s[j] != '#') j++; // Find the separator
            int len = stoi(s.substr(i, j - i)); // Extract length
            string str = s.substr(j + 1, len); // Extract string
            res.push_back(str);
            i = j + 1 + len; // Move to next encoded string
        }
        return res;
    }
};
