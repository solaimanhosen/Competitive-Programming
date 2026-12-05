class Solution {
    public int[][] merge(int[][] intervals) {
        Arrays.sort(intervals, new Comparator<int[]>() {
            @Override
            public int compare(int[] a, int[] b) {
                return Integer.compare(a[0], b[0]);
            }
        });
        
        int[] interval = intervals[0];
        List<int[]> result = new ArrayList<>();
        
        for (int i = 1; i < intervals.length; ++i) {
            if (isOverlapping(interval, intervals[i])) {
                interval[1] = Math.max(interval[1], intervals[i][1]);
                continue;
            }
            result.add(interval);
            interval = intervals[i];
        }
        
        result.add(interval);
        
        return result.toArray(new int[result.size()][]);
    }
    
    private boolean isOverlapping(int[] a, int[] b) {
        return a[1] >= b[0] && b[1] >= a[0];
    }
}
