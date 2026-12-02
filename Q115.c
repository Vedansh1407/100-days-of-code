#include <stdio.h>
#include <stdbool.h>

// Adjust MAX_VAL based on the maximum expected integer in the input
#define MAX_VAL 100000

int findRepeatedElement(int arr[], int n) {
    bool seen[MAX_VAL + 1] = {false};

    // Single iteration through the array
    for (int i = 0; i < n; i++) {
        if (seen[arr[i]]) {
            return arr[i]; // Repeated element found immediately
        }
        seen[arr[i]] = true;
    }

    return -1; // No duplicate found
}

int main(void) {
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int repeated = findRepeatedElement(arr, n);
    printf("%d\n", repeated);

    return 0;
}
