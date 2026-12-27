int GCD(int a, int b){
    int r;
    while(b != 0){
        r = a%b;
        a = b;
        b = r;
    }
    return a;
}

int commonFactors(int a, int b) {
    int g = GCD(a,b);
    int result = 0;
    for(int i = 1;i * i <= g;i++){
        if(g % i == 0){
            result++;
            if(i * i != g){
                result++;
            }
        }
    }
    return result;
}