#include <stdio.h>

void productExceptSelf(int nums[], int answer[], int n) {
    // Step 1: Store prefix products in answer[]
    int prefix = 1;
    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix *= nums[i];
    }

    // Step 2: Multiply by suffix products on the fly
    int suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= nums[i];
    }
}

int main(void) {
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    int nums[n], answer[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    productExceptSelf(nums, answer, n);

    for (int i = 0; i < n; i++) {
        printf("%d ", answer[i]);
    }
    printf("\n");

    return 0;
}
