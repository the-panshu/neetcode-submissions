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
            else if (op == "C") st.pop();
            else if (op == "D") st.push(st.top() * 2);
            else st.push(stoi(op)); 
        }
        int ans = 0;
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        return ans;
    }
};



