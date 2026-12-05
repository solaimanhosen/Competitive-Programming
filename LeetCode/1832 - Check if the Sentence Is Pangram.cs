public class Solution {
    public bool CheckIfPangram(string sentence) {
        int[] letterCounter = new int[128];

        foreach (char ch in sentence) {
            letterCounter[ch]++;
        }

        for (int i = 97; i < 123; i++) {
            if (letterCounter[i] == 0) return false;
        }

        return true;
    }
}
