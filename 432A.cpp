#include <bits/stdc++.h>  
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    int y[n];
    int teams = 0;
    int counter = 0;

    vector<int> num_team;

    for (int i = 0; i < n; i++)
        cin >> y[i];

    sort(y, y + n);
    for (int i = 0; i < n; i++)
    {
        if (y[i] + k <= 5)
        {
            teams++;
        }
        if (teams == 3)
        {
            num_team.push_back(teams);
            teams = 0;
        }
    }

    for (int i = 0; i < num_team.size(); i++)
    {
        if (num_team[i] == 3)
        {
            counter++;

        }
    }
    cout << counter << endl;
}