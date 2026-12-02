#include <stdio.h>
#include <string.h>

int main(void) {
    char filename[256];
    char text[1000];

    printf("Enter filename: ");
    if (fgets(filename, sizeof(filename), stdin) != NULL) {
        filename[strcspn(filename, "\n")] = '\0';
    }

    // Open file in append mode ("a")
    FILE *file = fopen(filename, "a");
    if (file == NULL) {
        printf("Error: Could not open '%s'.\n", filename);
        return 1;
    }

    printf("Enter text to append: ");
    if (fgets(text, sizeof(text), stdin) != NULL) {
        // Strip trailing newline if present, then write with an explicit newline
        text[strcspn(text, "\n")] = '\0';
        fprintf(file, "%s\n", text);
    }

    fclose(file);

    printf("Text successfully appended to '%s'.\n", filename);

    return 0;
}
