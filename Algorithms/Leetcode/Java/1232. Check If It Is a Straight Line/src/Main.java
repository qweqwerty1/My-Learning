public class Main{
    public static void main(String[] args){
        
    }
}

class Solution {
    public boolean checkStraightLine(int[][] coordinates) {
        double dx = coordinates[1][0] - coordinates[0][0];
        double dy = coordinates[1][1] - coordinates[0][1];

        for(int i = 2;i < coordinates.length;i++) {
            int curDx = coordinates[i][0] - coordinates[i - 1][0];
            int curDy = coordinates[i][1] - coordinates[i - 1][1];

            if(dy * curDx != dx * curDy) return false;
        }
        return true;
    }
}