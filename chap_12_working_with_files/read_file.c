
 #include <stdio.h>
 
 int main() {
     printf("\n");
     FILE *ptr;
     char str[100];

     ptr = fopen("raghu.txt", "r");

     if (ptr==NULL){
        printf("There was an issue opening the file");
        return 1;
     }
     fgets(str,100,ptr);
     printf("The file content is: %s\n",str);
     
     return 0;

     // fgets reads line by line.
 }