import java.io.*;
import java.util.*;

public class Main{
    private static final BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    private static final BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
    public static void main(String[] args) throws IOException{
        System.out.println("변환 할 숫자(n) : ");
        int n = Integer.parseInt(br.readLine());
        Solution sol = new Solution();
        bw.write(String.valueOf(sol.mirrorDistance(n)));

        System.out.print("결과 값 : ");
        bw.flush();

        bw.close();
        br.close();

    }
}

class Solution {
    public int mirrorDistance(int n) {
        String s = String.valueOf(n);
        String reversedStr = new StringBuilder(s).reverse().toString();

        int result = Integer.parseInt(reversedStr);
        return Math.abs(n - result);
    }
}