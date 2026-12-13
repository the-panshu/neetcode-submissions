class MinStack {
public:
    stack<int>check;
    MinStack() {
        
    }
    
    void push(int val) {
        check.push(val);
    }
    
    void pop() {
        check.pop();
    }
    
    int top() {
        return check.top();
    }
    
    int getMin() {
        int mini=check.top();
        stack<int>temp;
        while(check.size()){
            mini=min(mini,check.top());
            temp.push(check.top());
            check.pop();
        }
        while(temp.size()){
            check.push(temp.top());
            temp.pop();
        }
        return mini;
    }
};
