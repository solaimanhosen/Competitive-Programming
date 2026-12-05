class MyCalendar {
    map<int, int> events;
public:
    MyCalendar() {
        events = map<int, int>();
    }
    
    bool book(int start, int end) {
        auto next = events.upper_bound(start);
        if ((next == events.begin() || prev(next)->second <= start) && (next == events.end() || end <= next->first)) {
            events[start] = end;
            return true;
        }
        return false;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(start,end);
 */
