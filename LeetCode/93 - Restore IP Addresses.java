class Solution {
    private void findIpAddress(int step, int index, String s, String ip, List<String> lists) {
        if (step >= 4) {
            // System.out.println(ip);
            if (index >= s.length()) lists.add(ip);
            return;
        }

        ip += '.';
        String str = "";
        for (int i = index; i < index + 3 && i < s.length(); ++i) {
            str += s.charAt(i);
            if (Integer.parseInt(str) < 0 || Integer.parseInt(str) > 255) break;

            findIpAddress(step + 1, i + 1, s, ip + str, lists);
            if (str.charAt(0) == '0') break;
        }
    }

    public List<String> restoreIpAddresses(String s) {
        List<String> lists = new ArrayList<>();

        String str = "";
        for (int i = 0; i < 3 && i < s.length(); ++i) {
            str += s.charAt(i);
            if (Integer.parseInt(str) < 0 || Integer.parseInt(str) > 255) break;

            findIpAddress(1, i + 1, s, str, lists);
            if (str.charAt(0) == '0') break;
        }

        return lists;
    }
}
