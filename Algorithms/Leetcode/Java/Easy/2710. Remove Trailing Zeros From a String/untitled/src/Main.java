import java.io.*;

public class Main{
    private final static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    public static void main(String[] args) throws IOException{
        String num = br.readLine();
        Solution sol = new Solution();
        System.out.println(sol.removeTrailingZeros(num));

        br.close();
    }
}

class Solution {
    public String removeTrailingZeros(String num){
        int idx = num.length() - 1;

        while(idx >= 0 && num.charAt(idx) == '0') {
            idx--;
        }

        return num.substring(0,idx + 1);
    }
}