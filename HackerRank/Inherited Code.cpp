

/* Define the exception here */
class BadLengthException : exception {
    int length;
public:
    BadLengthException(int n) { length = n; }
    
    int what() {
        return length;
    }
};
