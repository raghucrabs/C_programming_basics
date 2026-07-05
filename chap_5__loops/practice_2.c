#include <stdio.h>

int main(){

    int a;
    int sum=0;

    printf("Enter a number: ");
    scanf("%d",&a);

    while (a>=1)
    {
        sum += a;
        a--;
        
        /* code */
    }
    
    printf("Sum: %d",sum);

    return 0;
}