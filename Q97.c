#include <stdio.h>
#include <ctype.h>

int main(void) {
    char name[100];
    char prev = ' '; // Treat the start of the string as preceded by a space

    printf("Enter a full name: ");
    if (fgets(name, sizeof(name), stdin) != NULL) {
        printf("Initials: ");
        for (int i = 0; name[i] != '\0'; i++) {
            // Print uppercase character if it's a letter following whitespace
            if (isalpha((unsigned char)name[i]) && isspace((unsigned char)prev)) {
                printf("%c ", toupper((unsigned char)name[i]));
            }
            prev = name[i];
        }
        printf("\n");
    }

    return 0;
}
