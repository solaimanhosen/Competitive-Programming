class Solution {
    public List<Boolean> kidsWithCandies(int[] candies, int extraCandies) {
        int maximumCandies = 0;
        for (int i = 0; i < candies.length; i++) {
            maximumCandies = Math.max(maximumCandies, candies[i]);
        }
        
        List<Boolean> result = new ArrayList<>();
        
        for (int i = 0; i < candies.length; i++) {
            result.add(candies[i] + extraCandies >= maximumCandies ? true : false);
        }
        
        return result;
    }
}
