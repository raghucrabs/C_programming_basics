#include <stdio.h>

int main(){
    
    int a;
    int sum=0;

    printf("Enter a number: ");
    scanf("%d",&a);

    for (int i = 0; i <= a ; i++)
    {
        sum += i;
        /* code */
    }
    printf("Sum: %d",sum);

    return 0;
}