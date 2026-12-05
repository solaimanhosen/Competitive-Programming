class Solution {
    private int findDistance(int[] point1, int[] point2) {
        int x_diff = point1[0] - point2[0];
        int y_diff = point1[1] - point2[1];
        return (x_diff * x_diff + y_diff * y_diff);
    }
    public int[] countPoints(int[][] points, int[][] queries) {
        int[] answer = new int[queries.length];
        int index = 0;
        for (int[] query : queries) {
            int count = 0;
            for (int[] point : points) {
                int distance = findDistance(new int[]{query[0], query[1]}, point);
                if (distance <= query[2] * query[2]) {
                    count++;
                }
            }
            answer[index++] = count;
        }
        return answer;
    }
}
