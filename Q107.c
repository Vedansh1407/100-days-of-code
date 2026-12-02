#include <stdio.h>

void printFirstNegativeInWindow(int arr[], int n, int k) {
    int queue[n]; // Stores indices of negative elements
    int front = 0, back = -1;

    for (int i = 0; i < n; i++) {
        // 1. Remove indices that have fallen out of the current window
        if (front <= back && queue[front] <= i - k) {
            front++;
        }

        // 2. If the current element is negative, add its index to the queue
        if (arr[i] < 0) {
            queue[++back] = i;
        }

        // 3. Once the first window of size k is complete, print the result
        if (i >= k - 1) {
            if (front <= back) {
                printf("%d ", arr[queue[front]]);
            } else {
                printf("0 ");
            }
        }
    }
    printf("\n");
}

int main(void) {
    int n, k;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter window size k: ");
    scanf("%d", &k);

    if (k <= 0 || k > n) {
        printf("Invalid window size.\n");
        return 1;
    }

    printFirstNegativeInWindow(arr, n, k);

    return 0;
}
