class StockSpanner {
    stack<pair<int, int>> monoStack;
    int index;
public:
    StockSpanner() {
        index = 0;
    }
    
    int next(int price) {
        int span = -1;
        
        while(!monoStack.empty() && monoStack.top().first <= price) {
            monoStack.pop();
        }
        
        if (monoStack.empty()) {
            span = index - span;
        } else {
            span = index - monoStack.top().second;
        }
        monoStack.push({price, index});
        index++;
        return span;
    }
};
