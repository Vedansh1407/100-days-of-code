#include <stdio.h>

long long kadaneMaxSubarraySum(int arr[], int n) {
    long long currentMax = arr[0];
    long long globalMax = arr[0];

    for (int i = 1; i < n; i++) {
        // Either extend the previous subarray or start fresh at arr[i]
        if (currentMax + arr[i] > arr[i]) {
            currentMax = currentMax + arr[i];
        } else {
            currentMax = arr[i];
        }

        // Update the overall maximum sum found so far
        if (currentMax > globalMax) {
            globalMax = currentMax;
        }
    }

    return globalMax;
}

int main(void) {
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array size must be positive.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("%lld\n", kadaneMaxSubarraySum(arr, n));

    return 0;
}
