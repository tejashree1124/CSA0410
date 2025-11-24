#include <stdio.h>

int main() {
    int start, length, i;

    printf("Enter starting block: ");
    scanf("%d", &start);
    printf("Enter length of file: ");
    scanf("%d", &length);

    printf("\nContiguous Allocation:\n");
    printf("Blocks allocated:\n");

    for(i = start; i < start + length; i++)
        printf("%d ", i);

    printf("\n");
    return 0;
}

