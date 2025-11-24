#include <stdio.h>

int main() {
    int indexBlock, n, i, blocks[20];

    printf("Enter index block number: ");
    scanf("%d", &indexBlock);

    printf("Enter number of blocks in file: ");
    scanf("%d", &n);

    printf("Enter the block numbers:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &blocks[i]);

    printf("\nIndexed Allocation:\n");
    printf("Index Block -> %d\n", indexBlock);

    for(i = 0; i < n; i++)
        printf("%d -> %d\n", indexBlock, blocks[i]);

    return 0;
}

