class Solution {
    public int bagOfTokensScore(int[] tokens, int power) {
        int score = 0;
        tokens = Arrays.stream(tokens)
                .boxed()
                .sorted()
                .mapToInt(x -> x.intValue())
                .toArray();

        int f = 0;
        int l = tokens.length - 1;
        int maxScore = 0;
        while (f <= l) {
            if (power >= tokens[f]) {
                power -= tokens[f];
                ++f;
                ++score;
                maxScore = Math.max(maxScore, score);
            } else if (score > 0) {
                power += tokens[l];
                --l;
                --score;
            } else {
                break;
            }
        }

        return maxScore;
    }
}
