#include <stdio.h>
#include <stdlib.h>

struct fcfs {
    char pid[10];
    int at;
    int bt;
    int ct;
    int tat;
    int wt;
};

int main() {
    int n;
    float avg_tat = 0;
    float avg_wt = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct fcfs p[n];

    for (int i = 0; i < n; i++) {
        printf("Enter %dth process ID: ", i + 1);
        scanf("%s", p[i].pid);

        printf("Enter %dth arrival time: ", i + 1);
        scanf("%d", &p[i].at);

        printf("Enter %dth burst time: ", i + 1);
        scanf("%d", &p[i].bt);
    }

    // Completion time
    p[0].ct = p[0].at + p[0].bt;

    for (int i = 1; i < n; i++) {
        if (p[i].at > p[i - 1].ct)
            p[i].ct = p[i].at + p[i].bt;
        else
            p[i].ct = p[i - 1].ct + p[i].bt;
    }

    // TAT and WT
    for (int i = 0; i < n; i++) {
        p[i].tat = p[i].ct - p[i].at;
        p[i].wt = p[i].tat - p[i].bt;

        avg_tat += p[i].tat;
        avg_wt += p[i].wt;
    }

    avg_tat /= n;
    avg_wt /= n;

    printf("\nPID\tAT\tBT\tCT\tTAT\tWT\n");

    for (int i = 0; i < n; i++) {
        printf("%s\t%d\t%d\t%d\t%d\t%d\n",
               p[i].pid,
               p[i].at,
               p[i].bt,
               p[i].ct,
               p[i].tat,
               p[i].wt);
    }

    printf("\nAverage Turnaround Time: %.2f", avg_tat);
    printf("\nAverage Waiting Time: %.2f\n", avg_wt);

    return 0;
}
