#include <stdio.h>

int findPivotIndex(int arr[], int n) {
    long long totalSum = 0;
    for (int i = 0; i < n; i++) {
        totalSum += arr[i];
    }

    long long leftSum = 0;
    for (int i = 0; i < n; i++) {
        long long rightSum = totalSum - leftSum - arr[i];
        
        if (leftSum == rightSum) {
            return i; // Return the first (leftmost) match
        }
        
        leftSum += arr[i];
    }

    return -1;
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

    int pivot = findPivotIndex(arr, n);
    printf("%d\n", pivot);

    return 0;
}
