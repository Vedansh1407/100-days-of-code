#include <stdio.h>
#include <string.h>

int main(void) {
    char sourceName[256], destName[256];
    int ch; // Must be int (not char) to properly detect EOF

    printf("Enter source filename: ");
    if (fgets(sourceName, sizeof(sourceName), stdin) != NULL) {
        sourceName[strcspn(sourceName, "\n")] = '\0';
    }

    printf("Enter destination filename: ");
    if (fgets(destName, sizeof(destName), stdin) != NULL) {
        destName[strcspn(destName, "\n")] = '\0';
    }

    // Open source file in read mode
    FILE *srcFile = fopen(sourceName, "r");
    if (srcFile == NULL) {
        printf("Error: Could not open source file '%s'.\n", sourceName);
        return 1;
    }

    // Open destination file in write mode
    FILE *destFile = fopen(destName, "w");
    if (destFile == NULL) {
        printf("Error: Could not create destination file '%s'.\n", destName);
        fclose(srcFile);
        return 1;
    }

    // Copy character by character until EOF
    while ((ch = fgetc(srcFile)) != EOF) {
        fputc(ch, destFile);
    }

    // Close both files
    fclose(srcFile);
    fclose(destFile);

    printf("File copied successfully from '%s' to '%s'.\n", sourceName, destName);

    return 0;
}
