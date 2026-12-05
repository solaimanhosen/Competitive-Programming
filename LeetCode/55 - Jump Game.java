class Solution {
    public boolean canJump(int[] nums) {
        
        int jump = 0;
        int jumpEnd = 0;
        int maxJump = 0;
        for (int i = 0; i <= jumpEnd && i < nums.length; i++) {
            maxJump = Math.max(maxJump, i + nums[i]);
            if (jumpEnd == i) {
                jump++;
                jumpEnd = maxJump;
                maxJump = 0;
            }
        }
        //System.out.println("jump: " + jump);
        //System.out.println("jumpEnd: " + jumpEnd);
        if (jumpEnd >= nums.length -1) return true;
        return false;
    }
}
