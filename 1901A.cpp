
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, x;
        cin >> n >> x;

        int a[n];
        vector<int> newarry;

        for (int i = 0; i < n; i++)
            cin >> a[i];

        int mins = a[0];
        newarry.push_back(mins);

        for (int i = 0; i < n - 1; i++)
        {
            int mins2 = a[i + 1] - a[i];
            newarry.push_back(mins2);
        }

        int ellast = a[n - 1];
        int last = 2 * (x - ellast);
        newarry.push_back(last);

        sort(newarry.begin(), newarry.end(), greater<int>());

        cout << newarry[0] << endl;
    }

    return 0;
}
