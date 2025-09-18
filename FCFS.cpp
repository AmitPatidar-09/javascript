#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of processes: ";
    cin >> n;
    vector<pair<int,int>> process(n);
    for (int i = 0; i < n; i++)
    {   int x, y;
        cout << "Enter Arrival time for process P" << i + 1 << " ";
        cin >> x;
        cout << "Enter Burst time for process P" << i + 1 << " ";
        cin >> y;
        process[i] = {x, y};
    }
    sort(process.begin(), process.end());
    vector<int> completion(n), turnaround_time(n), waiting_time(n);
    int time = 0;
    for (int i = 0; i < n; i++)
    {
        if (process[i].first <= time)
        {
            time += process[i].second;
            completion[i] = time;
        }
        else
        {
            time = process[i].first;   
            time += process[i].second;    
            completion[i] = time; 
        }
    }
    for (int i = 0; i < n; i++)
    {
        turnaround_time[i] = completion[i] - process[i].first;
    }
    float sum = 0;
    for (int i = 0; i < n; i++)
    {
        waiting_time[i] = turnaround_time[i] - process[i].second;
        sum += waiting_time[i];
    }
    for (int i = 0; i < n; i++)
    {
        cout << i + 1 << "\t" << process[i].second << "\t" << completion[i] << "\t" << turnaround_time[i] << "\t" << waiting_time[i] << endl;
    }
    cout << "Average waiting time : " << (sum * 1.0) / n;
    return 0;
}