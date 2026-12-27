import java.util.ArrayList;
import java.util.List;
import java.util.Arrays;

public class Main{
    public static void main(String[] args){
        List<Integer> nums = new ArrayList<>(Arrays.asList(2, 3, 5, 7));
        Solution sol = new Solution();
        int[] result = sol.minBitwiseArray(nums);

        System.out.print("결과 값 : ");
        System.out.println(Arrays.toString(result));
    }
}

class Solution {
    public int[] minBitwiseArray(List<Integer> nums) {
        int[] result = new int[nums.size()];
        for(int i = 0;i < result.length;i++) {
            result[i] = calBitwise(nums.get(i));
        }
        return result;
    }
    private int calBitwise(int num) {
        if (num == 2) return -1;
        if ((num & (num + 1)) == 0) return num >> 1;
        int lowest_zero = ~num & (num + 1);
        return num & ~(lowest_zero >> 1);
    }
}