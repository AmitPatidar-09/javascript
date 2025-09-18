#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cout << "Enter Number of Process : ";
    cin >> n;
    vector<pair<int, int>> process(n);
    vector<int> turnaround(n), completion(n), waiting(n), visited(n);
    int cnt = 0;
    int time = 0;
    for (int i = 0; i < n; i++)
    {
        cout << "Arrival time for P" << i + 1 << ": ";
        cin >> process[i].first;
        cout << "Burst time for P" << i + 1 << ": ";
        cin >> process[i].second;
    }
    while (cnt < n)
    {
        int idx = -1, min_burst = 1e9;

        for (int i = 0; i < n; i++)
        {
            if (!visited[i] && process[i].first <= time && process[i].second < min_burst)
            {
                idx = i;
                min_burst = process[i].second;
            }
        }

        if (idx != -1)
        {
            time += process[idx].second;
            completion[idx] = time;
            turnaround[idx] = completion[idx] - process[idx].first;
            waiting[idx] = turnaround[idx] - process[idx].second;
            visited[idx] = 1;
            cnt++;
        }
        else
            time++;
    }
    float total_waiting = 0;
    for (int i = 0; i < n; i++)
    {
        cout << "P" << i + 1 << "\t" << process[i].first << "\t" << process[i].second << "\t"
             << completion[i] << "\t\t" << turnaround[i] << "\t\t" << waiting[i] << "\n";
        total_waiting += waiting[i];
    }

    cout << "Average Waiting Time: " << total_waiting / n << endl;
    return 0;
}