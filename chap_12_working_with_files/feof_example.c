
 #include <stdio.h>
 
 int main() {
     printf("\n");
     FILE *ptr;
     char ch;

     ptr = fopen("veer.txt", "r");

     while (!feof(ptr)){
        ch = fgetc(ptr);
        printf("%c",ch);
     }

    
     return 0;

 }