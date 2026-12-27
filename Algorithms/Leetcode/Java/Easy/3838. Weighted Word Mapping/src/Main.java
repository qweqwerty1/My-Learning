public class Main{
    public static void main(String[] args){
        String[] words = {"abcd","def","xyz"};
        int[] weights = {5,3,12,14,1,2,3,2,10,6,6,9,7,8,7,10,8,9,6,9,9,8,3,7,7,2};
        Solution sol = new Solution();
        String result = sol.mapWordWeights(words, weights);

        System.out.println(result);
    }
}

class Solution {
    public String mapWordWeights(String[] words, int[] weights) {
        StringBuilder result = new StringBuilder();

        for (String word : words){
            int strWeight = 0;
            for (int j = 0; j < word.length(); j++){
                strWeight += weights[word.charAt(j) - 'a'];
            }
            strWeight %= 26;
            result.append((char)('a' + (25 - strWeight)));
        }
        return result.toString();
    }
}