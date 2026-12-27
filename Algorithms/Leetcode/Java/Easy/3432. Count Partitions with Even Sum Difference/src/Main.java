public class Main{
    public static void main(String[] args){
        int[] nums = {10,10,3,7,6};
        Solution sol = new Solution();
        System.out.print("결과 값 : ");
        System.out.println(sol.countPartitions(nums));
    }
}

class Solution {
    public int countPartitions(int[] nums) {
        int sumParity = 0;
        for (int n : nums) sumParity ^= (n & 1);
        return (sumParity == 0) ? nums.length - 1 : 0;
    }
}