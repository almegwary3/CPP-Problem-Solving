#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        string s;
        cin >> s;

        vector<bool> used(26, false);

        int total = 0;

        for (int i = 0; i < n; i++)
        {
            int index = s[i] - 'A';

            if (used[index] == false)
            {
                total += 2;
                used[index] = true;
            }
            else
            {
                total++;
            }
        }

        cout << total << endl;
    }

    return 0;
}