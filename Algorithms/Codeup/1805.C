#include <stdlib.h>
#include <stdio.h>

typedef struct ManeuveringDevice{
    int primary_key;
    int gas_reserves;
} ManeuveringDevice;

int compare(const void *a, const void *b){
    ManeuveringDevice *A = (ManeuveringDevice*)a;
    ManeuveringDevice *B = (ManeuveringDevice*)b;

    return A->primary_key - B->primary_key;
}

int main()
{
    int n;
    scanf("%d", &n);

    ManeuveringDevice* factory = (ManeuveringDevice*)malloc(100 * sizeof(ManeuveringDevice));
    int factory_size = 0;

    for(int i = 0;i < n;i++){
        int primary_key;
        int gas_reserves;

        scanf("%d %d",&primary_key,&gas_reserves);
        factory[factory_size].primary_key = primary_key;
        factory[factory_size].gas_reserves = gas_reserves;
        factory_size++;
    }

    qsort(factory, factory_size, sizeof(ManeuveringDevice), compare);
    for(int i = 0;i < n;i++){
        printf("%d %d\n",factory[i].primary_key,factory[i].gas_reserves);
    }

    free(factory);
    return 0;
}