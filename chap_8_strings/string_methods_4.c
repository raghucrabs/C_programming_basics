#include <stdio.h>
#include <string.h>

int main() {

    char str1[] = "Hello";
    char str2[] = "Hello";
    char str3[] = "World";


    printf("The comparision of str1 and str2 is %d\n",strcmp(str1,str2));
    printf("The comparision of str1 and str3 is %d\n",strcmp(str1,str3));

    /*
    If both strings are equal, it results in zero.
    
    
    If the first string is lexicographically smaller - which comes first in dictionary,
    it results in negative value.

    If the first string is lexicographically larger - which comes first in dictionary,
    it results in postive value.

    0   -> equal
    <0  -> first < second
    >0  -> first > second
    
    */

    
    return 0;
}