
 #include <stdio.h>
 
 int main() {
     printf("\n");
     FILE *ptr;

     ptr = fopen("raghu.txt", "w");
/*
"r"- open for reading
"w"- open for writing
"a"- open for appending
"rb"- open a file for reading in binary
"wb"- open a file for writing in binary
"ab"- open a file for appending in binary
"r+"- open for both reading and writing (text). Rea
"w+"- open for both reading and writing (text). Overwrites exis.
      w+ will not create a new file and will clear 
      the existing data
"a" - open for both reading and appending (text).
*/

     if (ptr==NULL){
        printf("There was an issue opening the file");
        return 1;
     }
     return 0;
 }