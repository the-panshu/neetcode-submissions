class Solution {
public:
    int calPoints(vector<string>& ops) {
        stack<int> stack;
        int res = 0;
        for (const string& op : ops) {
            if (op == "+") {
                int top = stack.top(); stack.pop();
                int newTop = top + stack.top();
                stack.push(top);
                stack.push(newTop);
                res += newTop;
            } else if (op == "D") {
                stack.push(2 * stack.top());
                res += stack.top();
            } else if (op == "C") {
                res -= stack.top();
                stack.pop();
            } else {
                stack.push(stoi(op));
                res += stack.top();
            }
        }
        return res;
    }
};

// class Solution {
// public:
//     int calPoints(vector<string>& operations) {
//         vector<int> stack;
//         for (const string& op : operations) {
//             if (op == "+") {
//                 int top = stack.back(); stack.pop_back();
//                 int newTop = top + stack.back();
//                 stack.push_back(top);
//                 stack.push_back(newTop);
//             } else if (op == "D") {
//                 stack.push_back(2 * stack.back());
//             } else if (op == "C") {
//                 stack.pop_back();
//             } else {
//                 stack.push_back(stoi(op));
//             }
//         }
//         return accumulate(stack.begin(), stack.end(), 0);
//     }
// };