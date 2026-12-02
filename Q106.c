#include <stdio.h>

void printSlidingWindowMax(int arr[], int n, int k) {
    int deque[n]; // Stores indices in decreasing order of their array values
    int front = 0, back = -1;

    for (int i = 0; i < n; i++) {
        // 1. Remove indices that have fallen out of the current window
        if (front <= back && deque[front] <= i - k) {
            front++;
        }

        // 2. Remove smaller elements from the back as they are no longer useful
        while (front <= back && arr[deque[back]] <= arr[i]) {
            back--;
        }

        // 3. Add current index to the back
        deque[++back] = i;

        // 4. Print the maximum element once the first window of size k is complete
        if (i >= k - 1) {
            printf("%d ", arr[deque[front]]);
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

    printSlidingWindowMax(arr, n, k);

    return 0;
}
