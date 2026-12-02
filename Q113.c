#include <stdio.h>

void mergeSortedArrays(int arr1[], int m, int arr2[], int n, int merged[]) {
    int i = 0, j = 0, k = 0;

    // Compare elements from both arrays and place the smaller one into merged[]
    while (i < m && j < n) {
        if (arr1[i] <= arr2[j]) {
            merged[k++] = arr1[i++];
        } else {
            merged[k++] = arr2[j++];
        }
    }

    // Copy any remaining elements from arr1[]
    while (i < m) {
        merged[k++] = arr1[i++];
    }

    // Copy any remaining elements from arr2[]
    while (j < n) {
        merged[k++] = arr2[j++];
    }
}

int main(void) {
    int m, n;

    printf("Enter size of first array (m): ");
    scanf("%d", &m);

    int arr1[m];
    printf("Enter %d sorted elements: ", m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter size of second array (n): ");
    scanf("%d", &n);

    int arr2[n];
    printf("Enter %d sorted elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr2[i]);
    }

    int merged[m + n];
    mergeSortedArrays(arr1, m, arr2, n, merged);

    for (int i = 0; i < m + n; i++) {
        printf("%d ", merged[i]);
    }
    printf("\n");

    return 0;
}
