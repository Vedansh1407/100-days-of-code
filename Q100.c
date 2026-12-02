#include <stdio.h>

int findBound(int nums[], int n, int target, int isFirst) {
    int low = 0, high = n - 1, result = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == target) {
            result = mid; // Record potential answer
            if (isFirst) {
                high = mid - 1; // Keep searching left for the first occurrence
            } else {
                low = mid + 1;  // Keep searching right for the last occurrence
            }
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return result;
}

int main(void) {
    int n, target;

    printf("Enter array size: ");
    scanf("%d", &n);

    int nums[n];
    printf("Enter %d sorted elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    printf("Enter target: ");
    scanf("%d", &target);

    int first = findBound(nums, n, target, 1);
    int last = findBound(nums, n, target, 0);

    printf("%d, %d\n", first, last);

    return 0;
}
