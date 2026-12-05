class MinStack {
    stack<vector<int>> st;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        int mini = st.empty() ? INT_MAX : st.top()[1];
        mini = min(mini, val);
        st.push({val, mini});
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top()[0];
    }
    
    int getMin() {
        return st.top()[1];
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
