#include <stdio.h>

void fcfs(int processes[], int n, int burst_time[],int arrival_time[]) {
    int waiting_time[n], turnaround_time[n],c_time[n];
    int total_waiting_time = 0, total_turnaround_time = 0;

    for(int i = 0; i < n; i++) {
        if(i==0){
            c_time[i] = arrival_time[i]+burst_time[i];
        }
        else{
            if(arrival_time[i]>c_time[i-1]){
                c_time[i] = arrival_time[i]+burst_time[i];
            }
            else{
                c_time[i] = c_time[i-1]+burst_time[i];
            }
        }
    }
    for(int i = 0; i < n; i++) {
        turnaround_time[i] = c_time[i] - arrival_time[i];
        total_turnaround_time += turnaround_time[i];
    }

    for(int i = 0; i < n; i++) {
        waiting_time[i] = turnaround_time[i] - burst_time[i];
        total_waiting_time += waiting_time[i];
    }

    printf("Process\tArrival Time\tBurst Time\tCompletion Time\tTurnaround Time\tWaiting Time\n");
    for(int i = 0; i < n; i++) {
        printf("%d\t%d\t\t%d\t\t%d\t\t%d\t\t%d\n", processes[i], arrival_time[i], burst_time[i], c_time[i], turnaround_time[i], waiting_time[i]);
    }
    printf("Average Waiting Time: %.2f\n", (float)total_waiting_time/n);
    printf("Average Turnaround Time: %.2f\n", (float)total_turnaround_time/n);
}

int main(){
    int n;
    printf("Enter the number of processes: ");
    scanf("%d", &n);
    int processes[n], burst_time[n], arrival_time[n];
    for(int i = 0; i < n; i++) {
        printf("Enter arrival time and burst time for process %d: ", i+1);
        scanf("%d %d", &arrival_time[i], &burst_time[i]);
        processes[i] = i + 1; // Process IDs start from 1
    }
    fcfs(processes, n, burst_time, arrival_time);
    return 0;  
}
