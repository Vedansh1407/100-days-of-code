#include <stdio.h>
#include <math.h>

int findPivotInteger(int n) {
    long long totalSum = (long long)n * (n + 1) / 2;
    long long x = (long long)sqrt(totalSum);

    // Check if totalSum is a perfect square
    if (x * x == totalSum) {
        return (int)x;
    }

    return -1;
}

int main(void) {
    int n;

    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    int pivot = findPivotInteger(n);
    printf("%d\n", pivot);

    return 0;
}
