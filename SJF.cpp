#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    vector<pair<int, int>> process(n);
    vector<int> completion(n), turnaround(n), waiting(n), visited(n, 0);

    for (int i = 0; i < n; i++)
    {
        cout << "Arrival time for P" << i + 1 << ": ";
        cin >> process[i].first;
        cout << "Burst time for P" << i + 1 << ": ";
        cin >> process[i].second;
    }

    int time = 0, completed = 0;
    while (completed < n)
    
    {
        int idx = -1;
        int min_burst = 1e9;

        for (int i = 0; i < n; i++)
        {
            if (!visited[i] && process[i].first <= time && process[i].second < min_burst)
            {
                min_burst = process[i].second;
                idx = i;
            }
        }

        if (idx != -1)
        {
            time += process[idx].second;
            completion[idx] = time;
            turnaround[idx] = completion[idx] - process[idx].first;
            waiting[idx] = turnaround[idx] - process[idx].second;
            visited[idx] = 1;
            completed++;
        }
        else
        {
            time++;
        }
    }

    float total_waiting = 0;
    cout << "\nPID\tArrival\tBurst\tCompletion\tTurnaround\tWaiting\n";
    for (int i = 0; i < n; i++)
    {
        cout << "P" << i + 1 << "\t" << process[i].first << "\t" << process[i].second << "\t"
             << completion[i] << "\t\t" << turnaround[i] << "\t\t" << waiting[i] << "\n";
        total_waiting += waiting[i];
    }

    cout << "Average Waiting Time: " << total_waiting / n << endl;
    return 0;
}