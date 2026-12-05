class MyCalendar {
    private TreeSet<Event> events;
    public MyCalendar() {
        events = new TreeSet<Event>(new Comparator<Event>() {
            @Override
            public int compare(Event e1, Event e2) {
                if (e1.start == e2.start) {
                    if (e1.end == e2.end) return -1;
                    return e1.end - e2.end;
                }
                return e1.start - e2.start;
            }
        });
    }

    public boolean book(int start, int end) {
        Event event = new Event(start, end);
        Event higher = events.higher(event);
        Event lower = events.lower(event);
        
        // System.out.println("=============================");
        // System.out.println(event);
        // System.out.println(events);
        // System.out.println(higher);
        // System.out.println(lower);
        // System.out.println("=============================");
        
        if (higher != null) {
            if (higher.start < event.end) return false;
        }
        if (lower != null) {
            if (lower.end > event.start) return false;
        }
        
        events.add(event);
        return true;
    }
    

}

public class Event {
    public int start;
    public int end;

    public Event(int s, int e) {
        start = s;
        end = e;
    }

    @Override
    public String toString() {
        return "{start:" + start + ",end:" + end + "}";
    }
}

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar obj = new MyCalendar();
 * boolean param_1 = obj.book(start,end);
 */
