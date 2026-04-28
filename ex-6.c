#include <stdio.h>

int main() {
    int n, i, time = 0, completed = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], rt[n], pr[n], wt[n];

    for(i = 0; i < n; i++) {
        printf("P%d Burst Time: ", i+1);
        scanf("%d", &bt[i]);
        rt[i] = bt[i];
        printf("P%d Priority: ", i+1);
        scanf("%d", &pr[i]);
    }

    while(completed < n) {
        int min = 9999, idx = -1;

        for(i = 0; i < n; i++) {
            if(rt[i] > 0 && pr[i] < min) {
                min = pr[i];
                idx = i;
            }
        }

        rt[idx]--;
        time++;

        if(rt[idx] == 0) {
            completed++;
            wt[idx] = time - bt[idx];
        }
    }

    printf("\nProcess\tWT\n");
    for(i = 0; i < n; i++)
        printf("P%d\t%d\n", i+1, wt[i]);

    return 0;
}