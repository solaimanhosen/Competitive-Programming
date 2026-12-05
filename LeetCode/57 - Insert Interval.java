class Solution {
    private boolean isOverlapping(int[] a, int[] b) {
        if (a[1] >= b[0] && b[1] >= a[0]) return true;
        return false;
    }

    int compare(int[] a, int[] b) {
        if (a[0] == b[0]) return a[1] - b[1];
        return a[0] - b[0];
    }

    public int[][] insert(int[][] intervals, int[] newInterval) {
        if (intervals.length == 0) {
            int[][] ret = new int[1][2];
            ret[0] = newInterval;

            return ret;
        }

        List<int[]> intervalList = new ArrayList<>();
        for (int[] interval : intervals) {
            if (compare(interval, newInterval) < 0) {
                intervalList.add(interval);
            } else {
                break;
            }
        }
        intervalList.add(newInterval);

        for (int i = intervalList.size() - 1; i < intervals.length; ++i) {
                intervalList.add(intervals[i]);
        }


        LinkedList<int[]> resultList = new LinkedList<>();
        int [] interval = intervalList.get(0);
        for (int i = 1; i < intervalList.size(); ++i) {
            if (isOverlapping(interval, intervalList.get(i))) {
                interval[1] = Math.max(interval[1], intervalList.get(i)[1]);
                continue;
            }
            resultList.add(interval);
            interval = intervalList.get(i);
        }
        resultList.add(interval);

        return resultList.toArray(new int[0][0]);
    }
}
