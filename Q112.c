#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int value;
    int index;
} Element;

// Comparator for qsort (ascending by value)
int compare(const void *a, const void *b) {
    const Element *elemA = (const Element *)a;
    const Element *elemB = (const Element *)b;

    if (elemA->value < elemB->value) return -1;
    if (elemA->value > elemB->value) return 1;
    return 0;
}

void findTwoSum(int nums[], int n, int target) {
    Element arr[n];
    for (int i = 0; i < n; i++) {
        arr[i].value = nums[i];
        arr[i].index = i;
    }

    // Sort elements while preserving their original indices
    qsort(arr, n, sizeof(Element), compare);

    int left = 0, right = n - 1;
    while (left < right) {
        long long sum = (long long)arr[left].value + arr[right].value;

        if (sum == target) {
            printf("%d %d\n", arr[left].index, arr[right].index);
            return;
        } else if (sum < target) {
            left++;
        } else {
            right--;
        }
    }

    printf("-1 -1\n");
}

int main(void) {
    int n, target;

    printf("Enter array size: ");
    scanf("%d", &n);

    int nums[n];
    printf("Enter %d positive integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    printf("Enter target: ");
    scanf("%d", &target);

    findTwoSum(nums, n, target);

    return 0;
}
