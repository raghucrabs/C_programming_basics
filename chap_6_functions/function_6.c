#include <stdio.h>

int factorial(int n);

int main() {
    printf("Factorial of 5 is %d\n",factorial(5));
    printf("Factorial of 6 is %d\n",factorial(6));
    printf("Factorial of 20 is %d\n",factorial(20))
    
    return 0;
}

int factorial(int n){
    if (n==0 || n==1){
        return 1; // Base case of recursion
    }
    return n*factorial(n-1);
}