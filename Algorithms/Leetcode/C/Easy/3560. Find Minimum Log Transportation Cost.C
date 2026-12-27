#define MAX(a,b) ((a) > (b) ? (a) : (b))

long long minCuttingCost(int n, int m, int k) {
    long long max_value = MAX(n,m);
    long long target = max_value - k;
    if(target <= 0) return 0;

    return target * k;
}