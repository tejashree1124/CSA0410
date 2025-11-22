#include <stdio.h>

int main() {
    int n;
    printf("Enter no. of processes: ");
    scanf("%d", &n);

    int p[n], bt[n], pr[n], i, j, t;

    for(i=0;i<n;i++){
        printf("P%d Burst & Priority: ", i+1);
        scanf("%d %d", &bt[i], &pr[i]);
        p[i] = i+1;
    }

    // sort by priority (smallest = highest)
    for(i=0;i<n-1;i++)
        for(j=i+1;j<n;j++)
            if(pr[i] > pr[j]) {
                t=pr[i]; pr[i]=pr[j]; pr[j]=t;
                t=bt[i]; bt[i]=bt[j]; bt[j]=t;
                t=p[i];  p[i]=p[j];   p[j]=t;
            }

    printf("\nExecution order by priority:\n");
    for(i=0;i<n;i++)
        printf("P%d (Priority %d)\n", p[i], pr[i]);
}

