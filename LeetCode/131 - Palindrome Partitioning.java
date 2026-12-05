class Solution {
    private boolean isPalindrome(String subString) {
        int length = subString.length();
        for (int i = 0; i < (length >> 1); ++i) {
            if (subString.charAt(i) != subString.charAt(length - (i + 1))) return false;
        }
        return true;
    }

    private void findPalindromes(int index, String s, List<String> list, List<List<String>> lists) {
        if (index >= s.length()) {
            lists.add(new ArrayList<>(list));
            return;
        }

        String subString = "";
        for (int i = index; i < s.length(); ++i) {
            subString += s.charAt(i);
            if (!isPalindrome(subString)) continue;

            list.add(subString);
            findPalindromes(i + 1, s, list, lists);
            list.remove(list.size() - 1);
        }
    }

    public List<List<String>> partition(String s) {
        List<List<String>> lists = new ArrayList<>();
        findPalindromes(0, s, new ArrayList<>(), lists);

        return lists;
    }
}
