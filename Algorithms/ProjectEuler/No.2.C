int main()
{
    int a1 = 1;
    int a2 = 2;
    int a3 = 3;

    int result = 2;
    while(a3 <= 4000000){
        a3 = a1 + a2;
        if(a3 > 4000000) break;
        a1 = a2;
        a2 = a3;
        if((a3 & 1) == 0) { result += a3; }
    }

    printf("%d",result);

    return 0;
}