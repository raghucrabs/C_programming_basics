/* Imagine a user to input the password.
You want to prompt the user at least once before checking 
whether they type the password correctly or not.

You can't do that with while loop. 

But with do-while loop we could do that.

*/


#include <stdio.h>

int main(){

    int num;

    do{
        printf("Enter a number(0 to quit): ");
        scanf("%d", &num);
    } while (num!= 0);

    printf("you entered 0, exiting now. \n");
    
    return 0;
}