class Solution {
    public int numJewelsInStones(String jewels, String stones) {
        HashMap<Character, Boolean> isJewels = new HashMap<>();
        
        for (int i = 0; i < jewels.length(); i++) {
            isJewels.put(jewels.charAt(i), true);
        }
        
        int counter = 0;
        for (int i = 0; i < stones.length(); i++) {
            if (isJewels.containsKey(stones.charAt(i))) counter++;
        }
        
        return counter;
    }
}
