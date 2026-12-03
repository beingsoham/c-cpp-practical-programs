#include <stdio.h>

int main() {
    int a[5], i, small, large;

    printf("Enter five integers:\n");

    for(i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }

    small = large = a[0];

    for(i = 1; i < 5; i++) {
        if(a[i] < small)
            small = a[i];

        if(a[i] > large)
            large = a[i];
    }

    printf("Smallest = %d\n", small);
    printf("Largest = %d\n", large);

    return 0;
}
