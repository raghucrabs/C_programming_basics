#include <stdio.h>
#include <string.h>

int main() {
    char name[] = "Harsha";
    int length = strlen(name);
    printf("The length of this string is %d", length);
    printf("\n");
    
    /* Though Harsha is stored as 7 characters in memory,
    strlen function gives the length as 6 because the null character is 
    ignored by C */
    return 0;
}