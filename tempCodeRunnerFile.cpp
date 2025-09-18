#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of processes: ";
    cin >> n;
    vector<int> burst(n);
    for (int i = 0; i < n; i++)
    {
        cout << "Enter Burst time for process P" << i + 1 << " ";
        cin >> burst[i];
    }
    float alpha;
    cout << "Enter value of Alpha ";
    cin >> alpha;
    int initial_guess;
    cout << "Enter Initial Guess ";
    cin >> initial_guess;
    vector<float> guess(n);
    for (int i = 0; i < n; i++)
    {
        if (i == 0)
            guess[i] = (alpha * burst[i] + (1 - alpha) * initial_guess);
        else
            guess[i] = (alpha * burst[i - 1] + (1 - alpha) * guess[i - 1]);
    }
    for(auto &i:guess)
    {
        cout<<i<< endl;
    }
    return 0;
}