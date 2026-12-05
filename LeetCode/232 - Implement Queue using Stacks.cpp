class MyQueue {
    stack<int> inputStack;
    stack<int> outputStack;
public:
    MyQueue() {

    }

    void push(int x) {
        inputStack.push(x);
    }

    void load_output() {
        while (!inputStack.empty()) {
            outputStack.push(inputStack.top());
            inputStack.pop();
        }
    }

    int pop() {
        if (outputStack.empty()) {
            load_output();
        }

        int top = outputStack.top();
        outputStack.pop();

        return top;
    }
    
    int peek() {
        if (outputStack.empty()) {
            load_output();
        }

        return outputStack.top();
    }

    bool empty() {
        return inputStack.empty() && outputStack.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */
