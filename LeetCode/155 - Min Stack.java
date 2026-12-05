class MinStack {
    class StackNode {
        int val;
        int min;
        StackNode next;

        StackNode(int val, int min) {
            this.val = val;
            this.min = min;
            next = null;
        }
    } 
    
    
    private StackNode head;

    public MinStack() {
    }
    
    public void push(int val) {
        if (head == null) {
            head = new StackNode(val, val);
            return;
        }
        int min = Math.min(head.min, val);
        StackNode nextNode = new StackNode(val, min);
        nextNode.next = head;
        head = nextNode;
    }
    
    public void pop() {
        head = head.next;
    }
    
    public int top() {
        return head.val;
    }
    
    public int getMin() {
        return head.min;
    }
}

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack obj = new MinStack();
 * obj.push(val);
 * obj.pop();
 * int param_3 = obj.top();
 * int param_4 = obj.getMin();
 */
