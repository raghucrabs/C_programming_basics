#include <stdio.h>

int main(){

    int Age[3] = {34,78,77};
    printf("The value of Age 1 is %d\n",Age[0]);
    printf("The value of Age 2 is %d\n",Age[1]);
    printf("The value of Age 3 is %d\n",Age[2]);
    printf("The value of Age 4 is %d\n",Age[3]); // accessing elements out of range is false
    

    Age[2] = 88;
    printf("The value of Age 3 is %d\n",Age[2]);


    printf("\n");
    return 0;
}