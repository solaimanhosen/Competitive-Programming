class Solution {
    private HashMap<Character, Integer> valueOfChar;

    private int compare(String a, String b) {
        int i = 0;
        while (i < a.length() && i < b.length() && a.charAt(i) == b.charAt(i)) {
            ++i;
        }

        if (i == a.length()) return -1;
        if (i == b.length()) return 1;

        return valueOfChar.get(a.charAt(i)) - valueOfChar.get(b.charAt(i));
    }

    public boolean isAlienSorted(String[] words, String order) {
        if (words.length <= 1) return true;

        valueOfChar = new HashMap<>();
        for (int i = 0; i < order.length(); ++i) {
            valueOfChar.put(order.charAt(i), i);
        }

        for (int i = 1; i < words.length; ++i) {
            if (compare(words[i-1], words[i]) > 0) return false; 
        }

        return true;
    }
}
