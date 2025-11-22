#include <stdio.h>

int main() {
    int b, p;
    printf("Enter number of blocks: ");
    scanf("%d", &b);

    int block[b];
    printf("Enter block sizes:\n");
    for (int i = 0; i < b; i++) scanf("%d", &block[i]);

    printf("Enter number of processes: ");
    scanf("%d", &p);

    int process[p], allocate[p];
    printf("Enter process sizes:\n");
    for (int i = 0; i < p; i++) scanf("%d", &process[i]);

    for (int i = 0; i < p; i++) allocate[i] = -1;

    for (int i = 0; i < p; i++) {
        int worst = -1;
        for (int j = 0; j < b; j++) {
            if (block[j] >= process[i]) {
                if (worst == -1 || block[j] > block[worst])
                    worst = j;
            }
        }
        if (worst != -1) {
            allocate[i] = worst;
            block[worst] -= process[i];
        }
    }

    printf("\nProcess\tSize\tBlock\n");
    for (int i = 0; i < p; i++) {
        if (allocate[i] != -1)
            printf("%d\t%d\t%d\n", i+1, process[i], allocate[i]+1);
        else
            printf("%d\t%d\tNot allocated\n", i+1, process[i]);
    }
}

