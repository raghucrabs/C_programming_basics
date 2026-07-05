
 #include <stdio.h>
 
 int main() {
     printf("\n");
     FILE *ptr;
     char str[] = "Hey,I am Raghu.\n Do you know anything about the Supreme?\n";

     ptr = fopen("veer.txt", "w");

     fprintf(ptr,str);
     fclose(ptr);
     return 0;

 }