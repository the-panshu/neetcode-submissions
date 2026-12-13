class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char c : s) {
            if (c == '(' || c == '{' || c == '[') {
                st.push(c);
            } else {
                if (st.empty()) return false;  // Prevent stack underflow
                char check = st.top();
                if ((c == '}' && check == '{') || 
                    (c == ']' && check == '[') ||
                    (c == ')' && check == '(')) {
                    st.pop();
                } else {
                    return false;
                }
            }
        }
        return st.empty();  // Ensure all brackets are matched
    }
};