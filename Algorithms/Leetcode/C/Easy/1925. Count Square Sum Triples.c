int countTriples(int n) {
    int count = 0;
    for(int a = 1;a <= n;a++){
        int c = 1;
        for(int b = 1;b <= n;b++){
            int target = a * a + b * b;

            while(c <= n && c * c < target){
                c++;
            }

            if(c > n){ break; }

            if(c * c == target){ count++; }
        }
    }

    return count;
}