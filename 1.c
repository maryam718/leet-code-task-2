#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int write = 0;
    int read ;
    for ( read = 0; read < numsSize; read++) {
        if (nums[read] != 0) {
            nums[write++] = nums[read];
        }
    }

    while (write < numsSize) {
        nums[write++] = 0;
    }
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter %d elements:\n", n);
    int i;
    for ( i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    moveZeroes(nums, n);

    printf("Array after moving zeroes: [");
    for (i = 0; i < n; i++) {
        printf("%d", nums[i]);
        if (i < n - 1) printf(", ");
    }
    printf("]\n");

    return 0;
}

