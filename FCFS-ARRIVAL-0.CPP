#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    int pid[n], bt[n], ct[n], tat[n], wt[n];
    float total_wt = 0, total_tat = 0;

    cout << "Enter Burst Time for each process:\n";
    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;
        cout << "P" << pid[i] << ": ";
        cin >> bt[i];
    }

    
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            ct[i] = bt[i];
        } else {
            ct[i] = ct[i - 1] + bt[i];
        }
        tat[i] = ct[i];     
        wt[i] = tat[i] - bt[i];
        
        total_wt += wt[i];
        total_tat += tat[i];
    }

    // Output Table
    cout << "\nPID\tBT\tCT\tTAT\tWT\n";
    for (int i = 0; i < n; i++) {
        cout << pid[i] << "\t" << bt[i] << "\t" << ct[i] << "\t" 
             << tat[i] << "\t" << wt[i] << endl;
    }

    cout << fixed << setprecision(2);
    cout << "\nAverage Waiting Time: " << total_wt / n;
    cout << "\nAverage Turnaround Time: " << total_tat / n << endl;

    return 0;
}