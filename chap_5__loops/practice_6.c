#include <stdio.h>


int main(){

    int a,factorial = 1;

    printf("Enter a number: ");
    scanf("%d",&a);

    for(int i=a; i>=1; i--){

        factorial *= i; 
        
    }

    printf("Factorial: %d",factorial);



    return 0;
}