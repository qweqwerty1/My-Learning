void reverseString(char* s, int n){
    if(n <= 0) return;
    int left = 0;
    int right = n - 1;
    while(left < right){
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

char* finalString(char* s) {
    int n = strlen(s);
    char* result = (char*)malloc(n * sizeof(char) + 1);
    int returnSize = 0;

    for(int i = 0;i < n;i++){
        if(s[i] == 'i'){
            reverseString(result, returnSize);
        } else{
            result[returnSize++] = s[i];
        }
    }

    result[returnSize] = '\0';
    return result;
}