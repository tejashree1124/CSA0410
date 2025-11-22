#include <stdio.h>

int main() {
    int n, tq, i;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], rt[n], wt[n], tat[n];

    printf("Enter burst time for each process:\n");
    for (i = 0; i < n; i++) {
        printf("P%d: ", i+1);
        scanf("%d", &bt[i]);
        rt[i] = bt[i];   // remaining time
    }

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    int time = 0;  // current time

    printf("\n===== Execution Order =====\n");

    while (1) {
        int done = 1;

        for (i = 0; i < n; i++) {

            if (rt[i] > 0) {
                done = 0;

                printf("P%d -> ", i+1);

                if (rt[i] > tq) {
                    time += tq;
                    rt[i] -= tq;
                } else {
                    time += rt[i];
                    wt[i] = time - bt[i];  // waiting time
                    rt[i] = 0;
                }
            }
        }

        if (done == 1)
            break;
    }
    printf("END\n");

    // Calculate Turnaround Time
    for (i = 0; i < n; i++)
        tat[i] = bt[i] + wt[i];

    // Display results
    float totalWT = 0, totalTAT = 0;

    printf("\n======================================\n");
    printf("Process\tBT\tWT\tTAT\n");
    printf("======================================\n");

    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\n", i+1, bt[i], wt[i], tat[i]);
        totalWT += wt[i];
        totalTAT += tat[i];
    }

    printf("======================================\n");
    printf("Average Waiting Time: %.2f\n", totalWT / n);
    printf("Average Turnaround Time: %.2f\n", totalTAT / n);

    return 0;
}
#include <stdio.h>

int main() {
    int n, tq, i;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], rt[n], wt[n], tat[n];

    printf("Enter burst time for each process:\n");
    for (i = 0; i < n; i++) {
        printf("P%d: ", i+1);
        scanf("%d", &bt[i]);
        rt[i] = bt[i];   // remaining time
    }

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    int time = 0;  // current time

    printf("\n===== Execution Order =====\n");

    while (1) {
        int done = 1;

        for (i = 0; i < n; i++) {

            if (rt[i] > 0) {
                done = 0;

                printf("P%d -> ", i+1);

                if (rt[i] > tq) {
                    time += tq;
                    rt[i] -= tq;
                } else {
                    time += rt[i];
                    wt[i] = time - bt[i];  // waiting time
                    rt[i] = 0;
                }
            }
        }

        if (done == 1)
            break;
    }
    printf("END\n");

    // Calculate Turnaround Time
    for (i = 0; i < n; i++)
        tat[i] = bt[i] + wt[i];

    // Display results
    float totalWT = 0, totalTAT = 0;

    printf("\n======================================\n");
    printf("Process\tBT\tWT\tTAT\n");
    printf("======================================\n");

    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\n", i+1, bt[i], wt[i], tat[i]);
        totalWT += wt[i];
        totalTAT += tat[i];
    }

    printf("======================================\n");
    printf("Average Waiting Time: %.2f\n", totalWT / n);
    printf("Average Turnaround Time: %.2f\n", totalTAT / n);

    return 0;
}

