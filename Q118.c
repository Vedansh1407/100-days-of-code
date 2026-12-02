#include <stdio.h>

int main(void) {
    char buffer[256];

    // Open info.txt in read mode ("r")
    FILE *file = fopen("info.txt", "r");
    if (file == NULL) {
        printf("Error: Could not open info.txt. Make sure the file exists.\n");
        return 1;
    }

    // Read and print each line until fgets() returns NULL (EOF or error)
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close the file
    fclose(file);

    return 0;
}
