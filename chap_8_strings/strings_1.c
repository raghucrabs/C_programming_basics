#include <stdio.h>

int main() {
    printf("Strings in C\n");
    
    // char name[] = {'H','e','l','l','o','\0'}; 
    /*Single quotes ONLY to store single character.Null character to be included to
    make C understand that it is the end of the string.*/
    char name[] = "Hello"; // Shortcut for above
    /*C automatically adds a null character when you enclose a string in double quotes*/
    printf("%s\n",name);

    char another_string[9]; // there is no need to give all 9 chars. It is max 9 chars.

    printf("Enter another string: \n");
    scanf("%s",another_string); // we did not give "&"" here for assigning name to the input value.

    printf("Printing Another String: \n");
    printf("%s", another_string);


    return 0;
}

/*

The reason this happens is because C does not have bounds checking.
 When you type more than 9 characters,
  your program suffers from a critical flaw known as a buffer overflow, 
but it appears to "work" by sheer luck.

Here is the technical breakdown of why this happens and why it is highly dangerous.

1. Memory is Sequential
    When you declare char another_string[9];,
     C reserves exactly 9 bytes of memory for that variable.
     If you input a 15-character string like "Supercalifragilistic",
    scanf does not care how big your array is. 
    It blindly writes all 15 characters (plus the hidden \0 null terminator) into memory,
     starting at your array and spilling over into the adjacent memory slots that
      belong to other data.
      
2. Why it Still Printed
    Your program successfully printed the long string 
    because printf("%s", ...) works by starting at the beginning of your array 
    and printing every character it sees until it encounters a \0 (null terminator).
    Because scanf successfully wrote those extra letters
     and the final \0 into the neighboring memory,
      printf simply followed that trail right out of the array's boundaries.
      
3. The Danger: Undefined Behavior
    What you are seeing is called Undefined Behavior (UB).
     In C, when you break a memory rule, the language does not guarantee a crash. 
     Instead, anything can happen:
     - It "Works": 
        The neighboring memory happens to be empty or unused 
        at that exact microsecond (which is what happened in your test).
     - Silent Corruption: 
        It overwrites other variables in your program.
         If you had an int age = 25; declared right next to that string, 
        the extra letters would corrupt the value of age.
    - Crash:
         If the string is long enough to spill into memory owned by the Operating System,
          the OS will immediately kill your program with a Segmentation Fault (core dumped).
          
How to Fix it Safely

To prevent scanf from reading more data than your buffer can hold, 
you must explicitly limit the input size inside the format specifier.

Since your array size is 9, you can only safely store 8 characters, 
because 1 slot must be saved for the \0 null terminator.

Change your scanf line to this:

scanf("%8s", another_string); 

c// The "8" tells scanf to strictly stop reading after 8 characters

If you type 15 characters now, scanf will take the first 8, 
add \0 at index 9, and safely ignore the rest,
 protecting your program's memory.


*/