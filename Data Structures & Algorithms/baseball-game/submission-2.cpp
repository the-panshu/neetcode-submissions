class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;

        for (auto op : operations) {
            if (op == "+") {
                int temp1 = st.top();
                st.pop();
                int temp2 = st.top();
                st.push(temp1);
                st.push(temp1 + temp2);
            } 
            else if (op == "C") {
                st.pop();
            } 
            else if (op == "D") {
                st.push(st.top() * 2); // Slightly optimized this for you
            } 
            else {
                // Use stoi() to convert a string to an integer
                st.push(stoi(op)); 
            }
        }

        int ans = 0;
        // Use a while loop and don't forget the parentheses for the function call!
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        
        return ans;
    }
};