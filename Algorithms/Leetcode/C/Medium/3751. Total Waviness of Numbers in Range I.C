int calculateWaviness(int num){
    if(num < 100) return 0;
    
    int front = -1;
    int middle = -1;
    int back = -1;

    int result = 0;

    while(num > 0){
        back = middle;
        middle = front;
        front = num % 10;
        if(middle == -1 || back == -1){ 
            num /= 10;
            continue; 
        }
        if((back < middle && front < middle) || (back > middle && front > middle)){
            result++;
        }
        num /= 10;
    }
    return result;
}

int totalWaviness(int num1, int num2) {
    int result = 0;
    for(int i = num1;i <= num2;i++){
        result += calculateWaviness(i);
    }
    return result;
}