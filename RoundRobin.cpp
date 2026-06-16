#include <iostream>
using namespace std;

void roundRobin(int burstTime[], int arrivalTime[], int n, int timeQuantum) {
    int remainingTime[n], waitingTime[n], turnaroundTime[n], completionTime[n];
    int currentTime = 0, completed = 0;
    float totalWaitingTime = 0, totalTurnaroundTime = 0;

    cout << "\nGantt chart:" << endl;
    for (int i = 0; i < n; i++) {
        remainingTime[i] = burstTime[i];
    }

    while (completed < n) {
        for (int i = 0; i < n; i++) {
            if (remainingTime[i] > 0) {
                int execTime;
                if (remainingTime[i] < timeQuantum) {
                    execTime = remainingTime[i];
                } else {
                    execTime = timeQuantum;
                }
                cout << " P" << i + 1 << " |";
                currentTime += execTime;
                remainingTime[i] -= execTime;

                if (remainingTime[i] == 0) {
                    completionTime[i] = currentTime;
                    waitingTime[i] = completionTime[i] - burstTime[i] - arrivalTime[i];
                    totalWaitingTime += waitingTime[i];
                    completed++;
                }
            }
        }
    }

    for (int i = 0; i < n; i++) {
        turnaroundTime[i] = completionTime[i] - arrivalTime[i];
        totalTurnaroundTime += turnaroundTime[i];
    }

    cout << endl << endl << "Process\tArrivalTime\tBurstTime\tCompletionTime\tWaitingTime\tTurnaroundTime\n";
    for (int i = 0; i < n; i++) {
        cout << "P" << i + 1 << "\t" << arrivalTime[i] << "\t\t" << burstTime[i]
             << "\t\t" << completionTime[i] << "\t\t" << waitingTime[i]
             << "\t\t" << turnaroundTime[i] << endl;
    }

    float avgWaitingTime = totalWaitingTime / n;
    float avgTurnaroundTime = totalTurnaroundTime / n;

    cout << "\nAverage Waiting Time: " << avgWaitingTime << endl;
    cout << "Average Turnaround Time: " << avgTurnaroundTime << endl;
}

int main() {
    int n, timeQuantum;
    cout << "Enter the number of processes: ";
    cin >> n;
    int burstTime[n], arrivalTime[n] = {0};
    cout << "Enter burst times: ";
    for (int i = 0; i < n; i++) {
        cin >> burstTime[i];
    }
    cout << "Enter Time Quantum: ";
    cin >> timeQuantum;

    roundRobin(burstTime, arrivalTime, n, timeQuantum);
    return 0;
}
