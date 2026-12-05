class Solution {
    public String restoreString(String s, int[] indices) {
        char[] str = s.toCharArray();
        
        for (int i = 0; i < str.length; i++) {
            str[indices[i]] = s.charAt(i);
        }
        return String.valueOf(str);
    }
}
