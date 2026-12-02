#include <stdio.h>
#include <ctype.h>

void toSentenceCase(char *str) {
    int capitalizeNext = 1; // Capitalize the first letter of the string

    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];

        if (isalpha(ch)) {
            if (capitalizeNext) {
                str[i] = (char)toupper(ch);
                capitalizeNext = 0;
            } else {
                str[i] = (char)tolower(ch);
            }
        } else if (ch == '.' || ch == '!' || ch == '?') {
            capitalizeNext = 1;
        }
    }
}

int main(void) {
    char str[1000];

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        toSentenceCase(str);
        printf("%s", str);
    }

    return 0;
}
