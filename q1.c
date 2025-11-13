#include <stdio.h>

int main() {
    int nums[] = {1, 2, 3, 4};
    int size = 4;

    for (int i = 1; i < size; i++) {
        nums[i] = nums[i] + nums[i - 1];
    }

    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", nums[i]);
        if (i != size - 1) printf(", ");
    }
    printf("]\n");

    return 0;
}
