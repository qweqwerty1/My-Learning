double average(int* salary, int salarySize) {
    int max = 0;
    int min = 1000001;
    int all_value = 0;

    for(int i = 0;i < salarySize;i++){
        if(salary[i] > max) max = salary[i];
        if(salary[i] < min) min = salary[i];
        all_value += salary[i];
    }

    all_value -= min;
    all_value -= max;

    double result = 0;
    result = (double)all_value / (double)(salarySize - 2);

    return result;
}