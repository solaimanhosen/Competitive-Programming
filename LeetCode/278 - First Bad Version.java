/* The isBadVersion API is defined in the parent class VersionControl.
      boolean isBadVersion(int version); */

public class Solution extends VersionControl {
    
    private int firstBadVersion(int s, int e) {
        if (s == e) {
            return s;
        }
        
        int mid = s+(e-s)/2;
        
        if (isBadVersion(mid) == true) {
            return firstBadVersion(s, mid);
        } else {
            return firstBadVersion(mid + 1, e);
        }
    }
    
    public int firstBadVersion(int n) {
        return firstBadVersion(0, n);
    }
}
