
// The solution  takes an hour and a half 


#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int counter_1 = 0;
    int counter_2 = 0;
    int counter_3 = 0;

    vector<int> index;
    vector<int> freq;

    int t[n];

    for (int i = 0; i < n; i++)
        cin >> t[i];

    for (int i = 0; i < n; i++)
    {
        if (t[i] == 1) {
            counter_1++;
            index.push_back(i);
        }
        else if (t[i] == 2) {
            counter_2++;
            index.push_back(i);
        }
        else if (t[i] == 3) {
            counter_3++;
            index.push_back(i);
        }
    }

    freq.push_back(counter_1);
    freq.push_back(counter_2);
    freq.push_back(counter_3);

    sort(freq.begin(), freq.end());

    cout << freq[0] << endl;

    vector<bool> used(n, false);

    for (int i = 0; i < freq[0]; i++)
    {
        int team_1 = -1;
        int team_2 = -1;
        int team_3 = -1;

        for (int j = 0; j < n; j++)
        {
            if (t[j] == 1 && !used[j])
            {
                team_1 = j;
                used[j] = true;
                break;
            }
        }

        for (int j = 0; j < n; j++)
        {
            if (t[j] == 2 && !used[j])
            {
                team_2 = j;
                used[j] = true;
                break;
            }
        }

        for (int j = 0; j < n; j++)
        {
            if (t[j] == 3 && !used[j])
            {
                team_3 = j;
                used[j] = true;
                break;
            }
        }

        cout << team_1 + 1 << " "
            << team_2 + 1 << " "
            << team_3 + 1 << endl;
    }
}