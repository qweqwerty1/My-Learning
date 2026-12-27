static inline int myABS(int a, int b){
    return a > b ? a - b : b - a;
}

int elevatorRequests(int n, int* requests, int requestsSize) {
    int result = 0;
    int current_height = 0;

    (void)n;

    for(int i = 0;i < requestsSize;i++){
        result += myABS(requests[i], current_height);
        current_height = requests[i];
    }

    return result;
}