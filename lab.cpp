#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int rq;
    cout << "Enter ready queue size: ";
    cin >> rq;
    int n;
    cout << "Enter number of processes: ";
    cin >> n;
    int at[20], bt[20], wt[20], rt[20];
    for (int i = 0; i < n; i++)
    {
        cout << "Enter arrival time and burst time for P" << i + 1 << ": ";
        cin >> at[i] >> bt[i];
        rt[i] = bt[i];
    }
    int complete = 0, t = 0, shortest;
    float total_wt = 0;
    while (complete != n)
    {
        shortest = -1;
        int minm = INT_MAX;
        for (int j = 0; j < n; j++)
        {
            if (at[j] <= t && rt[j] > 0 && rt[j] < minm)
            {
                minm = rt[j];
                shortest = j;
            }
        }
        if (shortest == -1)
        {
            t++;
            continue;
        }
        rt[shortest]--;
        if (rt[shortest] == 0)
        {
            complete++;
            int finish_time = t + 1;
            wt[shortest] = finish_time - at[shortest] - bt[shortest];
            if (wt[shortest] < 0)
                wt[shortest] = 0;
            total_wt += wt[shortest];
        }
        t++;
    }
    cout << "\nProcess\tAT\tBT\tWT\n";
    for (int i = 0; i < n; i++)
    {
        cout << "P" << i + 1 << "\t" << at[i] << "\t" << bt[i] << "\t" << wt[i] << endl;
    }
    cout << "Average Waiting Time = " << (total_wt / n) << endl;
    return 0;
}