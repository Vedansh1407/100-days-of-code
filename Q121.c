#include <stdio.h>
#include <string.h>

int main(void) {
    char filename[256];
    char buffer[256];

    printf("Enter filename: ");
    if (fgets(filename, sizeof(filename), stdin) != NULL) {
        // Remove trailing newline character read by fgets()
        filename[strcspn(filename, "\n")] = '\0';
    }

    // Attempt to open the file in read mode ("r")
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error: The file '%s' does not exist or cannot be opened.\n", filename);
        return 1;
    }

    printf("\n--- Contents of %s ---\n", filename);
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }
    printf("\n");

    fclose(file);

    return 0;
}
