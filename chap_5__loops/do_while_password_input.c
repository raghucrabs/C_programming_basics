#include <stdio.h>
#include <string.h> // Required for strcmp()

int main() {
    char password[20];
    const char correct_password[] = "Secret123";

    do {
        printf("Enter the password: ");
        scanf("%19s", password); // %19s prevents buffer overflow

        // strcmp returns 0 if the strings match perfectly
        if (strcmp(password, correct_password) != 0) {
            printf("Incorrect password! Try again.\n");
        }

    } while (strcmp(password, correct_password) != 0);

    printf("Access granted! Welcome.\n");
    
    return 0;
}
