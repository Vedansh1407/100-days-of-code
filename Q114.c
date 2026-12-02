#include <stdio.h>

int findMissingNumber(int arr[], int n) {
    long long expectedSum = (long long)n * (n + 1) / 2;
    long long actualSum = 0;

    for (int i = 0; i < n; i++) {
        actualSum += arr[i];
    }

    return (int)(expectedSum - actualSum);
}

int main(void) {
    int n;

    printf("Enter array size (n): ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d integers between 0 and %d: ", n, n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("%d\n", findMissingNumber(arr, n));

    return 0;
}
