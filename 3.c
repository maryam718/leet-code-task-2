#include <stdio.h>

int removeDuplicates(int* nums, int numsSize) {
    if (numsSize == 0) return 0;

    int write = 1; // position for the next unique number
int read;
    for ( read = 1; read < numsSize; read++) {
        if (nums[read] != nums[read - 1]) {
            nums[write++] = nums[read];
        }
    }

    return write; // number of unique elements
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter %d sorted elements:\n", n);
    int i;
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int k = removeDuplicates(nums, n);

    printf("\nNumber of unique elements: %d\n", k);
    printf("Array after removing duplicates: [");
    for (i = 0; i < k; i++) {
        printf("%d", nums[i]);
        if (i < k - 1) printf(", ");
    }
    printf("]\n");

    return 0;
}

