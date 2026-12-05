class SummaryRanges {
    private TreeSet<Integer> setOfNumbers;

    public SummaryRanges() {
        setOfNumbers = new TreeSet<>();
    }
    
    public void addNum(int value) {
        setOfNumbers.add(value);
    }
    
    public int[][] getIntervals() {
        if (setOfNumbers.size() == 0) return new int[0][0];

        List<int[]> intervals = new ArrayList<>();

        Iterator<Integer> it = setOfNumbers.iterator();
        int first, last;
        first = last = it.next();

        while (it.hasNext()) {
            int num = it.next();
            if (num - last == 1) {
                last = num;
            } else {
                intervals.add(new int[] {first, last});
                first = last = num;
            }
        }              
        intervals.add(new int[] {first, last});

        return intervals.toArray(new int[0][0]);
    }
}
