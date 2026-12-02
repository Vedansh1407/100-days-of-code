#include <stdio.h>
#include <ctype.h>

int main(void) {
    FILE *inFile = fopen("input.txt", "r");
    if (inFile == NULL) {
        printf("Error: Could not open input.txt.\n");
        return 1;
    }

    FILE *outFile = fopen("output.txt", "w");
    if (outFile == NULL) {
        printf("Error: Could not create output.txt.\n");
        fclose(inFile);
        return 1;
    }

    int ch;
    while ((ch = fgetc(inFile)) != EOF) {
        fputc(toupper((unsigned char)ch), outFile);
    }

    fclose(inFile);
    fclose(outFile);

    printf("Converted text successfully written to output.txt.\n");

    return 0;
}
