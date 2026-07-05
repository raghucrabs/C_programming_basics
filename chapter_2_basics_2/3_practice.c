#include <stdio.h>

int main(){
    int a;
    float b;
    printf("Lets talk about printf and scanf\n");
    printf("Enter the value of a: \n");
    scanf("%d", &a);
    printf("Enter the value fo b: \n");
    scanf("%f", &b);
    printf("The value of a is %d and the value of b is %f",a,b);
    return 0;
}