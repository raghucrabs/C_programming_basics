#include <stdio.h>
#include <string.h>

int main() {

    char first[50] = "Codewith";
    char second[] = "HarshaKrishna";

    strcat(first,second);


    printf("Now the first string is: %s\n",first);
    
    return 0;
}