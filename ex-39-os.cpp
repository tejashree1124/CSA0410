#include <stdio.h>

int main() {
    int n, head, disk, i, j, req[50], temp, total = 0;

    printf("Enter number of requests: ");
    scanf("%d", &n);

    printf("Enter disk size: ");
    scanf("%d", &disk);

    printf("Enter requests:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &req[i]);

    printf("Enter head position: ");
    scanf("%d", &head);

    req[n] = 0;
    req[n+1] = disk - 1;
    n += 2;

    for(i = 0; i < n; i++)
        for(j = i+1; j < n; j++)
            if(req[i] > req[j]) { temp = req[i]; req[i] = req[j]; req[j] = temp; }

    int pos = 0;
    for(i = 0; i < n; i++)
        if(req[i] == head) { pos = i; break; }

    for(i = pos; i < n-1; i++) total += req[i+1] - req[i];
    for(i = pos; i > 0; i--) total += req[i] - req[i-1];

    printf("\nTotal Head Movement = %d\n", total);
    return 0;
}

