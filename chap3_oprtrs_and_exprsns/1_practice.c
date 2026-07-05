#include <stdio.h>

int main(){
    int a = 10, b = 8;

    printf("Addition: %d\n",a+b);
    printf("Subtraction: %d\n", a-b);
    printf("Multiplication: %d\n", a*b);
    printf("Division: %d\n",a/b );
    printf("Remiander: %d\n", a%b);



    return 0;
}
/* Note: If both operands are integers, division / will give an integer result.
For example 10/3 gives 3, not 3.333.
To get a floating point result, at least one operand must be a float. (eg: 10.0 / 3)
*/

