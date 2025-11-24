#include <stdio.h>

int main() {
    int n, i, start, block;

    printf("Enter number of blocks in file: ");
    scanf("%d", &n);

    printf("Enter starting block: ");
    scanf("%d", &start);

    printf("\nLinked Allocation:\n");
    printf("%d", start);
    block = start;

    for(i = 1; i < n; i++) {
        printf(" -> ");
        scanf("%d", &block);
        printf("%d", block);
    }

    printf("\nEnd of file.\n");
    return 0;
}

