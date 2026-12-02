#include <stdio.h>
#include <string.h>

int main(void) {
    char name[100];
    int age;

    printf("Enter your name: ");
    if (fgets(name, sizeof(name), stdin) != NULL) {
        // Remove the trailing newline read by fgets()
        name[strcspn(name, "\n")] = '\0';
    }

    printf("Enter your age: ");
    if (scanf("%d", &age) != 1) {
        printf("Invalid age entered.\n");
        return 1;
    }

    // Open info.txt in write mode ("w")
    FILE *file = fopen("info.txt", "w");
    if (file == NULL) {
        printf("Error: Could not create or open info.txt.\n");
        return 1;
    }

    // Write name and age to the file
    fprintf(file, "Name: %s\n", name);
    fprintf(file, "Age: %d\n", age);

    // Close the file to flush data to disk
    fclose(file);

    printf("Data successfully saved to info.txt.\n");

    return 0;
}
