public class Solution {
    public int MostWordsFound(string[] sentences) {
        int maxi = -1;
        for (int i = 0; i < sentences.Length; ++i) {
            int space = 0;
            for (int j = 0; j < sentences[i].Length; ++j) {
                if (sentences[i][j] == ' ') space++;
            }
            maxi = Math.Max(maxi, space);
        }
        return maxi + 1;
    }
}
